/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** ErrorManager
*/

#include "../include/ErrorManager.hpp"

#include <iostream>
#include <stdexcept>

void ErrorManager::addError(const std::string& error) {
    errors.push_back(error);
}

bool ErrorManager::hasErrors() const {
    if (errors.empty() == false)
        return true;
    return false;
}

void ErrorManager::throwErrorIfAny() const {
    if (errors.empty() == false) {
        for (const auto& error : errors)
            std::cerr << error << std::endl;
        throw std::runtime_error("Configuration errors detected.");
    }
}

bool ErrorManager::wrongExtension(const std::string& filepath) {
    if (filepath.size() < 4 || filepath.substr(filepath.size() - 4) != ".nts")
        return true;
    return false;
}

bool ErrorManager::emptyFile(std::ifstream& file) {
    if (file.peek() == std::ifstream::traits_type::eof())
        return true;
    return false;
}

bool ErrorManager::invalidFile(std::ifstream& file) {
    bool found_chipsets = false;
    bool found_links = false;
    std::string line;
    while (getline(file, line)) {
        if (line.empty() || line[0] == '#')
            continue;
        if (line.find(".chipsets:") != std::string::npos)
            found_chipsets = true;
        if (line.find(".links:") != std::string::npos)
            found_links = true;
    }
    return !(found_chipsets && found_links);
}
