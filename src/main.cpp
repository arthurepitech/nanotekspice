/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** main
*/

#include "../include/Parser.hpp"
#include "../include/ErrorManager.hpp"
#include "../include/Circuit.hpp"
#include <iostream>

int main(int argc, char** argv) {
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " [configuration_file]" << std::endl;
        return 84;
    }

    ErrorManager errorManager;
    nts::Circuit circuit;
    Parser parser(circuit, errorManager);

    try {
        parser.parseFile(argv[1]);
        errorManager.throwErrorIfAny();
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 84;
    }

    return 0;
}
