/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** NotGate
*/

#include "../../include/components/NotGate.hpp"

using namespace nts;

NotGate::NotGate() : AComponent(2, "not") {
    _outputPin = 2;
    setPinName(1, "input");
    setPinName(2, "output");
}

NotGate::~NotGate() {
}

Tristate NotGate::compute(std::size_t pin) {
    if (pin != 2) {
        std::cerr << "Invalid output pin for NOT gate computation." << std::endl;
        return Undefined;
    }

    if (getPinState(1) == True) {
        setPinState(_outputPin, False);
        return False;
    } else if (getPinState(1) == False) {
        setPinState(_outputPin, True);
        return True;
    } else {
        setPinState(_outputPin, Undefined);
        return Undefined;
    }
}
