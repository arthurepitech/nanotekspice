/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** True
*/

#include "../../include/components/True.hpp"

using namespace nts;

Tru::Tru() : AComponent(1, "true", True) {
    _outputPin = 1;
}

Tru::~Tru() {
}

Tristate Tru::compute(std::size_t pin) {
    if (pin != 1) {
        std::cerr << "True: Invalid pin." << std::endl;
        return Undefined;
    }
    return True;
}
