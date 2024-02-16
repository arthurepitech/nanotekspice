/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** display
*/

#include <iostream>
#include "Circuit.hpp"

void display(const nts::Circuit& circuit) {
    std::cout << "tick: " << circuit.getTick() << std::endl;
    
    auto inputs = circuit.getInputStates();
    std::cout << "input(s):" << std::endl;
    for (const auto& [name, state] : inputs) {
        std::cout << "  "  << name << ": " << (state == nts::True ? "1" : (state == nts::False ? "0" : "U")) << std::endl;
    }

    auto outputs = circuit.getOutputStates();
    std::cout << "output(s):" << std::endl;
    for (const auto& [name, state] : outputs) {
        std::cout << "  " << name << ": " << (state == nts::True ? "1" : (state == nts::False ? "0" : "U")) << std::endl;
    }
}
