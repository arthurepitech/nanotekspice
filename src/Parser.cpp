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
    std::ifstream file(filepath);
    if (!file.is_open()) {
        errorManager.addError("Cannot open file: " + filepath);
        return;
    }
    if (errorManager.wrongExtension(filepath)) {
        errorManager.addError(filepath + " is not a .nts file.");
        return;
    }
    std::string line;
    while (getline(file, line)) {
        std::istringstream iss(line);
        if (line.empty() || line[0] == '#') {
            continue;
        } else if(line.find(".chipsets:") != std::string::npos) {
            parseChipsets(file);
        } else if(line.find(".links:") != std::string::npos) {
            parseLinks(file);
        } else {
            errorManager.addError("Unknown section: " + line);
        }
    }
}
