/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Clock
*/

#include "../../include/components/Clock.hpp"

using namespace nts;

Clock::Clock() : AComponent(1) {
}

Clock::~Clock() {
}

Tristate Clock::compute(std::size_t pin) {
    if (_pins[pin - 1] == True)
        return False;
    if (_pins[pin - 1] == False)
        return True;
    return Undefined;
}

void Clock::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++)
        this->compute(0);
}
