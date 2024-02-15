/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Input
*/

#include "../../include/components/Input.hpp"

using namespace nts;

Input::Input() : AComponent(1) {
}

Input::~Input() {
}

Tristate Input::compute(std::size_t pin) {
    (void)pin;
    return Undefined;
}

void Input::simulate(std::size_t tick) {
    (void)tick;
}
