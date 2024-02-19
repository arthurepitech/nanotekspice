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
    _outputPin = 3;
}

XorGate::~XorGate() {
}

Tristate XorGate::compute(std::size_t pin) {
    if (pin != 3) {
        std::cerr << "XorGate: Invalid pin." << std::endl;
        return Undefined;
    }

    if (getPin(1) == Undefined || getPin(2) == Undefined) {
        setPin(3, Undefined);
        return Undefined;
    } else if (getPin(1) == getPin(2)) {
        setPin(3, False);
        return False;
    } else {
        setPin(3, True);
        return True;
    }
}
