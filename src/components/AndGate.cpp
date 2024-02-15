/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** AndGate
*/

#include "../../include/components/AndGate.hpp"

using namespace nts;

AndGate::AndGate() : AComponent(3) {
}

AndGate::~AndGate() {
}

Tristate AndGate::compute(std::size_t pin) {
    (void)pin;
    return Undefined;
}

void AndGate::simulate(std::size_t tick) {
    (void)tick;
}
