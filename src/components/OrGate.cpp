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
        return Tristate::Undefined;
    }

    if (_links.find(1) == _links.end() || _links.find(2) == _links.end()) {
        std::cerr << "OrGate input pins not connected." << std::endl;
        return Tristate::Undefined;
    }

    Tristate state1 = this->getPin(1);
    Tristate state2 = this->getPin(2);

    if (state1 == Tristate::Undefined || state2 == Tristate::Undefined)
        return Tristate::Undefined;
    else if (state1 == Tristate::True || state2 == Tristate::True)
        return Tristate::True;
    else
        return Tristate::False;
}

void OrGate::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++)
        this->_pins[2] = this->compute(3);
}
