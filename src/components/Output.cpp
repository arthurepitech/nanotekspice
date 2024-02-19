/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Output
*/

#include "../../include/components/Output.hpp"

using namespace nts;

Output::Output() : AComponent(1, Undefined) {
    this->_type = "output";
}

Output::~Output() {
}

Tristate Output::compute(std::size_t pin) {
    return this->_pins[pin - 1];
}

void Output::setValue(Tristate value) {
    this->_pins[0] = value;
}
