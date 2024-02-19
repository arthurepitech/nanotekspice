/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Clock
*/

#include "../../include/components/Clock.hpp"

using namespace nts;

Clock::Clock() : AComponent(1, Undefined) {
    this->_type = "clock";
}

Clock::~Clock() {
}

Tristate Clock::compute(std::size_t pin) {
    if (_pins[pin - 1] == Undefined) {
        _pins[pin - 1] = False;
        this->updateLinkedPins(False);
        return False;
    } else if (_pins[pin - 1] == True) {
        _pins[pin - 1] = False;
        this->updateLinkedPins(False);
        return False;
    } else {
        _pins[pin - 1] = True;
        this->updateLinkedPins(True);
        return True;
    }
}
