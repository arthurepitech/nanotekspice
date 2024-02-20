/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** False
*/

#include "../../include/components/False.hpp"

using namespace nts;

Fals::Fals() : AComponent(1, "false", False) {
    _outputPin = 1;
}

Fals::~Fals() {
}

Tristate Fals::compute(std::size_t pin) {
    if (pin != 1) {
        std::cerr << "False: Invalid pin." << std::endl;
        return Undefined;
    }
    return False;
}

