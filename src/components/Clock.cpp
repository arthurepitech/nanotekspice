/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Clock
*/

#include "../../include/components/Clock.hpp"

using namespace nts;

Clock::Clock() : AComponent(1, Undefined) {
    _type = "clock";
    _outputPin = 1;
}

Clock::~Clock() {
}

Tristate Clock::compute(std::size_t pin) {
    if (getPin(pin) == Undefined) {
        setPin(pin, False);
        updateLinkedPins(False);
        return False;
    } else if (getPin(pin) == True) {
        setPin(pin, False);
        updateLinkedPins(False);
        return False;
    } else {
        setPin(pin, True);
        updateLinkedPins(True);
        return True;
    }
}
