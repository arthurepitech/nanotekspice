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
}