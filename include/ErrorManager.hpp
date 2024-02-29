/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** ErrorManager
*/

#pragma once

#include <vector>
#include <string>
#include <fstream>

class ErrorManager {
    public:
        void addError(const std::string& error);
        bool hasErrors() const;
        void throwErrorIfAny() const;
        bool wrongExtension(const std::string& filepath);
        bool emptyFile(std::ifstream& file);
        bool invalidFile(const std::string& filepath);

    private:
        std::vector<std::string> errors;
};
