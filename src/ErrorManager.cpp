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
