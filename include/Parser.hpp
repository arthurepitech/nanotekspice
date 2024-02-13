/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Parser
*/

#pragma once

#include "Circuit.hpp"
#include "ErrorManager.hpp"

#include <string>

class Parser {
    public:
        Parser(nts::Circuit& circuit, ErrorManager& errorManager);
        void parseFile(const std::string& filepath);

    private:
        nts::Circuit& circuit;
        ErrorManager& errorManager;
};
