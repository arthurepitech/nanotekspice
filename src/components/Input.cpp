/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Input
*/

#include "../../include/components/Input.hpp"

using namespace nts;

Input::Input() : AComponent(1, True) {
    _type = "input";
    _outputPin = 1;
}

Input::~Input() {
}

Tristate Input::compute(std::size_t pin) {
    return this->_pins[pin - 1];
}

void Input::setValue(Tristate value) {
    this->_pins[0] = value;
}
