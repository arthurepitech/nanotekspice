/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** main
*/

#include "../include/Parser.hpp"
#include "../include/ErrorManager.hpp"
#include "../include/Circuit.hpp"
#include <iostream>

void runCommandLoop(nts::Circuit& circuit);
nts::Circuit initializeCircuit(int argc, char** argv);


int main(int argc, char** argv)
{
    nts::Circuit circuit = initializeCircuit(argc, argv);
    runCommandLoop(circuit);
    return 0;
}
