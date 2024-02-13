/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** ErrorManager
*/

#pragma once

#include <vector>
#include <string>

class ErrorManager {
    public:
        void addError(const std::string& error);
        bool hasErrors() const;
        void throwErrorIfAny() const;
    
    private:
        std::vector<std::string> errors;
};
