/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** XorGate
*/

#include "../../include/components/XorGate.hpp"

using namespace nts;

XorGate::XorGate() : AComponent(3) {
    this->_type = "xor";
}

XorGate::~XorGate() {
}

Tristate XorGate::compute(std::size_t pin) {
    if (pin != 3) {
        std::cerr << "XorGate: Invalid pin." << std::endl;
        return Tristate::Undefined;
    }

    if (_links.find(1) == _links.end() || _links.find(2) == _links.end()) {
        std::cerr << "XorGate input pins not connected." << std::endl;
        return Tristate::Undefined;
    }

    Tristate state1 = this->getPin(1);
    Tristate state2 = this->getPin(2);

    if (state1 == Tristate::False || state2 == Tristate::False)
        return Tristate::Undefined;
    else if ((state1 == Tristate::True && state2 == Tristate::True) ||
             (state1 == Tristate::False && state2 == Tristate::False))
        return Tristate::False;
    else
        return Tristate::True;
}

void XorGate::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++)
        this->_pins[2] = this->compute(3);
}
