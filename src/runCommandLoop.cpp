/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** runCommandLoop
*/

#include <iostream>
#include "Circuit.hpp"

void display(const nts::Circuit& circuit);

void runCommandLoop(nts::Circuit& circuit) {
    std::string command;
    while (true) {
        std::cout << "> ";
        std::getline(std::cin, command);

        if (command == "exit" || std::cin.eof()) {
            break;
        } else if (command == "simulate") {
            circuit.simulate(1);
        } else if (command == "display") {
            display(circuit);
        } else if (command == "dump") {
            circuit.dump();
        } else if (command == "loop") {
            // Implement loop functionality
        } else {
            std::cout << "Unknown command" << std::endl;
        }
    }
}
