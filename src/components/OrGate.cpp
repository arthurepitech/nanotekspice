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
    _outputPin = 3;
}

OrGate::~OrGate() {
}

Tristate OrGate::compute(std::size_t pin) {
    if (pin != 3) {
        std::cerr << "OrGate: Invalid pin." << std::endl;
        return Undefined;
    }

    if (getPin(1) == True || getPin(2) == True) {
        setPin(3, True);
        return True;
    } else if (getPin(1) == Undefined || getPin(2) == Undefined) {
        setPin(3, Undefined);
        return Undefined;
    } else {
        setPin(3, False);
        return False;
    }
}

