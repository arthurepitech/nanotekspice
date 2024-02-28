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
