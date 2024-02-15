/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** XorGate
*/

#include "../../include/components/XorGate.hpp"

using namespace nts;

XorGate::XorGate() : AComponent(3) {
}

XorGate::~XorGate() {
}

Tristate XorGate::compute(std::size_t pin) {
    (void)pin;
    return Undefined;
}

void XorGate::simulate(std::size_t tick) {
    (void)tick;
}
