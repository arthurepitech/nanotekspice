/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** loop
*/

#include <iostream>
#include "Circuit.hpp"

#include <csignal>
#include <atomic>

void loop(nts::Circuit& circuit) {
    circuit.simulate(1);
    circuit.display();
}
