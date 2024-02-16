/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** display
*/

#include <iostream>
#include "Circuit.hpp"

void display(nts::Circuit& circuit) {
    std::cout << "tick: " << circuit.getTick() << std::endl;
    std::cout << "input(s):" << std::endl;
    // std::vector<nts::AComponent*> inputs = circuit.getInputs();
    // for (auto input : inputs) {
    //     std::cout << input->getType() << "=";
    // }
    std::cout << "output(s):" << std::endl;
}
