/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Output
*/

#include "../../include/components/Output.hpp"

using namespace nts;

Output::Output() : AComponent(1) {
}

Output::~Output() {
}

Tristate Output::compute(std::size_t pin) {
    (void)pin;
    return Undefined;
}

void Output::simulate(std::size_t tick) {
    (void)tick;
}
