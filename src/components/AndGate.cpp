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
        return Undefined;
    }

    Tristate state1 = getPin(1);
    Tristate state2 = getPin(2);

    if (state1 == False || state2 == False) {
        setPin(3, False);
        return False;
    } else if (state1 == True && state2 == True) {
        setPin(3, True);
        return True;
    } else {
        setPin(3, Undefined);
        return Undefined;
    }
}

void AndGate::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++) {
        compute(3);
        updateLinkedPins(Undefined, 3);
    }
}
