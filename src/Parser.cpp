/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Parser
*/

#include "../include/Parser.hpp"
#include "../include/ErrorManager.hpp"
#include <fstream>
#include <sstream>
#include <iostream>

Parser::Parser(nts::Circuit& circuit, ErrorManager& errorManager)
    : circuit(circuit), errorManager(errorManager) {
}

void Parser::parseFile(const std::string& filepath) {
    std::ifstream file(filepath), filetmp(filepath);
    if (!file.is_open() || !filetmp.is_open()) {
        errorManager.addError("Cannot open file: " + filepath);
        return;
    }
    if (errorManager.wrongExtension(filepath)) {
        errorManager.addError(filepath + " is not a .nts file.");
        return;
    }
    if (errorManager.emptyFile(file)) {
        errorManager.addError(filepath + " is empty.");
        return;
    }
    if (errorManager.invalidFile(filepath)) {
        errorManager.addError(filepath + " is invalid because it does not contain .chipsets and .links.");
        return;
    }
    std::string line, linetmp;
    while (getline(file, line)) {
        if (line.empty() || line[0] == '#')
            continue;
        if (line.find(".chipsets:") != std::string::npos)
            parseChipsets(file);
    }
    while (getline(filetmp, linetmp)) {
        if (linetmp.empty() || linetmp[0] == '#')
            continue;
        if (linetmp.find(".links:") != std::string::npos)
            parseLinks(filetmp);
    }
}

void Parser::parseChipsets(std::ifstream& file) {
    std::string line;
    while (getline(file, line)) {
        remove_space(line);
        if (line.empty() || line[0] == '#' || check_line(line) == false) {
            continue;
        } else if (line.find(".links:") != std::string::npos) {
            file.seekg(-line.length(), std::ios::cur);
            return;
        }
        std::istringstream iss(line);
        std::string name, type;
        iss >> type >> name;
        if (name.empty() || type.empty()) {
            errorManager.addError("Invalid line: " + line);
            continue;
        }
        if (circuit.getComponent(name) != nullptr) {
            errorManager.addError("Component name '" + name + "' is already used.");
            continue;
        }
        try {
            auto component = nts::ComponentFactory::createComponent(type);
            circuit.addComponent(name, std::move(component));
        } catch (const std::exception& e) {
            errorManager.addError(e.what());
        }
    }
}

void Parser::parseLinks(std::ifstream& file) {
    std::string line;
    while (getline(file, line)) {
        remove_space(line);
        if (line.empty() || line[0] == '#' || check_line(line) == false)
            continue;
        std::istringstream iss(line);
        std::string name1, pin1, name2, pin2;
        std::getline(iss, name1, ':');
        std::getline(iss, pin1, ' ');
        std::getline(iss, name2, ':');
        std::getline(iss, pin2);
        if (name1.empty() || pin1.empty() || name2.empty() || pin2.empty()) {
            errorManager.addError("Invalid line: " + line);
            continue;
        }
        try {
            circuit.createLink(name1, std::stoi(pin1), name2, std::stoi(pin2));
        } catch (const std::exception& e) {
            errorManager.addError(e.what());
        }
    }
}

void Parser::remove_space(std::string& str) {
    size_t start = str.find_first_not_of(" \t");
    if (start != std::string::npos) {
        str = str.substr(start);
    }
    size_t end = str.find_last_not_of(" \t");
    if (end != std::string::npos) {
        str = str.substr(0, end + 1);
    }
    size_t pos = 0;
    while ((pos = str.find("  ", pos)) != std::string::npos) {
        str.erase(pos, 1);
    }
}

bool Parser::check_line(const std::string& str) {
    int space = 0;
    for (size_t i = 0; i < str.size(); i++) {
        if (str[i] == ' ') {
            space++;
            if (space > 1) {
                return false;
            }
        }
    }
    return true;
}
