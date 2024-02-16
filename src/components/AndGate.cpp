/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** AndGate
*/

#include "../../include/components/AndGate.hpp"

using namespace nts;

AndGate::AndGate() : AComponent(3) {
    this->_type = "and";
}

AndGate::~AndGate() {
}

Tristate AndGate::compute(std::size_t pin) {
    if (pin != 3) {
        std::cerr << "Invalid pin for AND gate computation." << std::endl;
        return Tristate::Undefined;
    }

    if (_links.find(1) == _links.end() || _links.find(2) == _links.end()) {
        std::cerr << "AND gate input pins not connected." << std::endl;
        return Tristate::Undefined;
    }

    Tristate state1 = this->getPin(1);
    Tristate state2 = this->getPin(2);

    if (state1 == Tristate::False || state2 == Tristate::False) {
        return Tristate::False;
    } else if (state1 == Tristate::True && state2 == Tristate::True) {
        return Tristate::True;
    } else {
        return Tristate::Undefined;
    }
}

void AndGate::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++)
        this->_pins[2] = this->compute(3);
}
