/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Clock
*/

#include "../../include/components/Clock.hpp"

using namespace nts;

Clock::Clock() : AComponent(1, "clock") {
    _outputPin = 1;
    setPinState(1, Undefined);
    setPinName(1, "clock");
}

Clock::~Clock() {
}

Tristate Clock::compute(std::size_t pin) {
    if (getPinState(pin) == Undefined) {
        setPinState(pin, Undefined);
        return Undefined;
    } else if (getPinState(pin) == True) {
        setPinState(pin, False);
        return False;
    } else {
        setPinState(pin, True);
        return True;
    }
}
