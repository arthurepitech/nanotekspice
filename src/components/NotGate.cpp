/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** NotGate
*/

#include "../../include/components/NotGate.hpp"

using namespace nts;

NotGate::NotGate() : AComponent(2) {
    _type = "not";
    _outputPin = 2;
}

NotGate::~NotGate() {
}

Tristate NotGate::compute(std::size_t pin) {
    if (pin != 2) {
        std::cerr << "Invalid output pin for NOT gate computation." << std::endl;
        return Undefined;
    }

    if (getPin(1) == True) {
        setPin(_outputPin, False);
        return False;
    } else if (getPin(1) == False) {
        setPin(_outputPin, True);
        return True;
    } else {
        setPin(_outputPin, Undefined);
        return Undefined;
    }
}

