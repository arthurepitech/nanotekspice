/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** NotGate
*/

#include "../../include/components/NotGate.hpp"

using namespace nts;

NotGate::NotGate() : AComponent(3) {
    this->_type = "not";
}

NotGate::~NotGate() {
}

Tristate NotGate::compute(std::size_t pin) {
    (void)pin;
    return Undefined;
}

void NotGate::simulate(std::size_t tick) {
    (void)tick;
}
