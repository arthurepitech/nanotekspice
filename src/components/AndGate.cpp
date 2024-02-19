/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** AndGate
*/

#include "../../include/components/AndGate.hpp"

using namespace nts;

AndGate::AndGate() : AComponent(3, Undefined) {
    this->_type = "and";
}

AndGate::~AndGate() {
}

Tristate AndGate::compute(std::size_t pin) {
    if (pin != 3) {
        std::cerr << "Invalid output pin for AND gate computation." << std::endl;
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
    for (std::size_t i = 0; i < tick; i++) {
        this->_pins[2] = this->compute(3);
        this->updateLinkedPins(this->_pins[2]);
    }
}
