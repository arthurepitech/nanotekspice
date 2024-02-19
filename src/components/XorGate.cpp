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
        return Undefined;
    }

    if (_links.find(1) == _links.end() || _links.find(2) == _links.end()) {
        std::cerr << "XorGate input pins not connected." << std::endl;
        return Undefined;
    }

    Tristate state1 = getPin(1);
    Tristate state2 = getPin(2);

    if (state1 == False || state2 == False)
        return Undefined;
    else if ((state1 == True && state2 == True) ||
             (state1 == False && state2 == False))
        return False;
    else
        return True;
}

void XorGate::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++)
        this->_pins[2] = compute(3);
}
