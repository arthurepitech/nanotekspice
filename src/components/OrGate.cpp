/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** OrGate
*/

#include "../../include/components/OrGate.hpp"

using namespace nts;

OrGate::OrGate() : AComponent(3) {
    this->_type = "or";
}

OrGate::~OrGate() {
}

Tristate OrGate::compute(std::size_t pin) {
    if (pin != 3) {
        std::cerr << "OrGate: Invalid pin." << std::endl;
        return Undefined;
    }

    if (_links.find(1) == _links.end() || _links.find(2) == _links.end()) {
        std::cerr << "OrGate input pins not connected." << std::endl;
        return Undefined;
    }

    Tristate state1 = getPin(1);
    Tristate state2 = getPin(2);

    if (state1 == Undefined || state2 == Undefined)
        return Undefined;
    else if (state1 == True || state2 == True)
        return True;
    else
        return False;
}

void OrGate::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++)
        this->_pins[2] = compute(3);
}
