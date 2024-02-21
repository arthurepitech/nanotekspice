/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** initializeCircuit
*/

#include <iostream>
#include <cstdlib>
#include "../include/Parser.hpp"
#include "../include/ErrorManager.hpp"

nts::Circuit initializeCircuit(int argc, char** argv) {
    ErrorManager errorManager;
    nts::Circuit circuit;
    Parser parser(circuit, errorManager);

    if (strcmp(argv[1], "-h") == 0 || strcmp(argv[1], "--help") == 0) {
        std::cout << "Usage: " << argv[0] << " [configuration_file]" << std::endl << std::endl;
        std::cout << "NanoTekSpice is a logic simulator that takes a configuration file as input and allows you to interact with the circuit." << std::endl << std::endl;
        std::cout << "Commands:" << std::endl;
        std::cout << "\t- exit: exit the program" << std::endl;
        std::cout << "\t- simulate: simulate the circuit" << std::endl;
        std::cout << "\t- display: display the current state of the circuit" << std::endl;
        std::cout << "\t- dump: display the current state of the circuit in a file" << std::endl;
        std::cout << "\t- loop: loop the simulation" << std::endl;
        std::cout << "\t- [component_name]=[value]: change the value of a component" << std::endl;
        exit(0);
    } else if (strcmp(argv[2], "-c") == 0 || strcmp(argv[2], "--commandfile") == 0) {
        circuit.get_command_files(argv[3]);
    } else if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " [configuration_file]" << std::endl;
        exit(84);
    }

    try {
        parser.parseFile(argv[1]);
        errorManager.throwErrorIfAny();
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        exit(84);
    }

    return circuit;
}
