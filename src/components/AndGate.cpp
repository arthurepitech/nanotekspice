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
    this->_outputPin = 3;
}

AndGate::~AndGate() {
}

Tristate AndGate::compute(std::size_t pin) {
    if (pin != 3) {
        std::cerr << "Invalid output pin for AND gate computation." << std::endl;
        return Undefined;
    }

    if (getPin(1) == False || getPin(2) == False) {
        setPin(_outputPin, False);
        return False;
    } else if (getPin(1) == True && getPin(2) == True) {
        setPin(_outputPin, True);
        return True;
    } else {
        setPin(_outputPin, Undefined);
        return Undefined;
    }
}

void AndGate::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++) {
        Tristate result = compute(_outputPin);
        updateLinkedPins(result, _outputPin);
    }
}
