/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** OrGate
*/

#include "../../include/components/OrGate.hpp"

using namespace nts;

OrGate::OrGate() : AComponent(3) {
}

OrGate::~OrGate() {
}

Tristate OrGate::compute(std::size_t pin) {
    (void)pin;
    return Undefined;
}

void OrGate::simulate(std::size_t tick) {
    (void)tick;
}