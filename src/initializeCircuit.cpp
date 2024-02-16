/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** initializeCircuit
*/

#include <iostream>
#include <cstdlib>
#include "Parser.hpp"
#include "ErrorManager.hpp"
#include "Circuit.hpp"

// Function to initialize and parse the circuit from the configuration file
nts::Circuit initializeCircuit(int argc, char** argv) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " [configuration_file]" << std::endl;
        exit(84);
    }

    ErrorManager errorManager;
    nts::Circuit circuit;
    Parser parser(circuit, errorManager);

    try {
        parser.parseFile(argv[1]);
        errorManager.throwErrorIfAny();
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        exit(84);
    }

    return circuit;
}
