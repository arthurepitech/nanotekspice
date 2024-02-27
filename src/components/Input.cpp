/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Input
*/

#include "../../include/components/Input.hpp"

using namespace nts;

Input::Input() : AComponent(1, "input") {
    _outputPin = 1;
    setPinState(1, Undefined);
    setPinName(1, "input");
}

Input::~Input() {
}

Tristate Input::compute(std::size_t pin) {
    return this->getPinState(pin);
}

void Input::setValue(Tristate value) {
    this->setPinState(1, value);
}
