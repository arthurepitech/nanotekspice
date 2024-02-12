/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** main
*/

#include "nanotekspice.hpp"

int main (int ac, char **av)
{
    if (ac != 2)
        return 84;
    nanotekspice(av[1]);
    return 0;
}
