/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Parser
*/

#pragma once

#include "Circuit.hpp"
#include "ErrorManager.hpp"
#include "components/ComponentFactory.hpp"

#include <string>

class Parser {
    public:
        Parser(nts::Circuit& circuit, ErrorManager& errorManager);
        void parseFile(const std::string& filepath);
        void parseChipsets(std::ifstream& file);
        void parseLinks(std::ifstream& file);

    private:
        nts::Circuit& circuit;
        ErrorManager& errorManager;
};
