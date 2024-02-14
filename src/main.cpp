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
    if (argc != 2) {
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
    std::string command;
    while (true) {
        std::cout << "> ";
        std::getline(std::cin, command);

        if (command == "exit" || std::cin.eof()) {
            break;
        } else if (command == "simulate") {
            circuit.simulate(1);
        } else if (command == "display") {
        } else if (command == "dump") {
            circuit.dump();
        } else if (command == "loop") {
            std::cout << "loop" << std::endl;
        } else {
            std::cout << "Unknown command" << std::endl;
        }
    }

    return 0;
}
