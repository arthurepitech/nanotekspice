/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** AndGate
*/

#include "../../include/components/AndGate.hpp"

using namespace nts;

AndGate::AndGate() : AComponent(3, "and") {
    _outputPin = 3;
    setPinName(1, "input");
    setPinName(2, "input");
    setPinName(3, "output");
}

AndGate::~AndGate() {
}

Tristate AndGate::compute(std::size_t pin) {
    if (pin != 3) {
        std::cerr << "Invalid output pin for AND gate computation." << std::endl;
        return Undefined;
    }

    if (getPinState(1) == Undefined || getPinState(2) == Undefined) {
        setPinState(_outputPin, Undefined);
        return Undefined;
    } else if (getPinState(1) == True && getPinState(2) == True) {
        setPinState(_outputPin, True);
        return True;
    } else {
        setPinState(_outputPin, False);
        return False;
    }

}

