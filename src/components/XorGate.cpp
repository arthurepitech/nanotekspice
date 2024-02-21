/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** XorGate
*/

#include "../../include/components/XorGate.hpp"

using namespace nts;

XorGate::XorGate() : AComponent(3 , "xor") {
    _outputPin = 3;
    setPinName(1, "input");
    setPinName(2, "input");
    setPinName(3, "output");
}

XorGate::~XorGate() {
}

Tristate XorGate::compute(std::size_t pin) {
    if (pin != 3) {
        std::cerr << "XorGate: Invalid pin." << std::endl;
        return Undefined;
    }

    if (getPinState(1) == Undefined || getPinState(2) == Undefined) {
        setPinState(3, Undefined);
        return Undefined;
    } else if (getPinState(1) == getPinState(2)) {
        setPinState(3, False);
        return False;
    } else {
        setPinState(3, True);
        return True;
    }
}
