/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Output
*/

#include "../../include/components/Output.hpp"

using namespace nts;

Output::Output() : AComponent(1, "output") {
    _outputPin = 1;
    setPinState(1, Undefined);
    setPinName(1, "output");
}

Output::~Output() {
}

Tristate Output::compute(std::size_t pin) {
    return this->getPinState(pin);
}
