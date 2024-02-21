/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** XorGate4030
*/

#include "../../include/gates/XorGate4030.hpp"

using namespace nts;

XorGate4030::XorGate4030() : AComponent(14, "4030") {
    setPinState(1, _xor1.getPinState(1));
    setPinState(2, _xor1.getPinState(2));
    setPinState(3, _xor1.getPinState(3));
    setPinState(4, _xor2.getPinState(3));
    setPinState(5, _xor2.getPinState(2));
    setPinState(6, _xor2.getPinState(1));
    setPinState(8, _xor3.getPinState(1));
    setPinState(9, _xor3.getPinState(2));
    setPinState(10, _xor3.getPinState(3));
    setPinState(11, _xor4.getPinState(3));
    setPinState(12, _xor4.getPinState(2));
    setPinState(13, _xor4.getPinState(1));

    setPinName(1, _xor1.getPinName(1));
    setPinName(2, _xor1.getPinName(2));
    setPinName(3, _xor1.getPinName(3));
    setPinName(4, _xor2.getPinName(3));
    setPinName(5, _xor2.getPinName(2));
    setPinName(6, _xor2.getPinName(1));
    setPinName(8, _xor3.getPinName(1));
    setPinName(9, _xor3.getPinName(2));
    setPinName(10, _xor3.getPinName(3));
    setPinName(11, _xor4.getPinName(3));
    setPinName(12, _xor4.getPinName(2));
    setPinName(13, _xor4.getPinName(1));

    setLink(1, _xor1, 1);
    setLink(2, _xor1, 2);
    setLink(3, _xor1, 3);
    setLink(4, _xor2, 3);
    setLink(5, _xor2, 2);
    setLink(6, _xor2, 1);
    setLink(8, _xor3, 1);
    setLink(9, _xor3, 2);
    setLink(10, _xor3, 3);
    setLink(11, _xor4, 3);
    setLink(12, _xor4, 2);
    setLink(13, _xor4, 1);
}

XorGate4030::~XorGate4030() {
}

Tristate XorGate4030::compute(std::size_t pin) {
    if (pin == 3 || pin == 4 || pin == 10 || pin == 11) {
        std::cerr << "Invalid output pin for AND gate 4081 computation." << std::endl;
        return Undefined;
    }
    _xor1.compute(3);
    _xor2.compute(3);
    _xor3.compute(3);
    _xor4.compute(3);
    return getPinState(pin);
}

void XorGate4030::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++) {
        compute(3);
    }
}
