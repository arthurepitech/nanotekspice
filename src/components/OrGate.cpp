/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** OrGate
*/

#include "../../include/components/OrGate.hpp"

using namespace nts;

OrGate::OrGate() : AComponent(3, "or") {
    _outputPin = 3;
    setPinName(1, "input");
    setPinName(2, "input");
    setPinName(3, "output");
}

OrGate::~OrGate() {
}

Tristate OrGate::compute(std::size_t pin) {
    if (pin != 3) {
        std::cerr << "OrGate: Invalid pin." << std::endl;
        return Undefined;
    }

    if (getPinState(1) == True || getPinState(2) == True) {
        setPinState(3, True);
        return True;
    } else if (getPinState(1) == Undefined || getPinState(2) == Undefined) {
        setPinState(3, Undefined);
        return Undefined;
    } else {
        setPinState(3, False);
        return False;
    }
}

