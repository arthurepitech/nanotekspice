/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** NandGate4011
*/

#include "../../include/gates/NandGate4011.hpp"

using namespace nts;

NandGate4011::NandGate4011() : AComponent(14, "4011") {
    setPinState(1, _and1.getPinState(1));
    setPinState(2, _and1.getPinState(2));
    setPinState(3, _and1.getPinState(3));
    setPinState(4, _and2.getPinState(3));
    setPinState(5, _and2.getPinState(2));
    setPinState(6, _and2.getPinState(1));
    setPinState(8, _and3.getPinState(1));
    setPinState(9, _and3.getPinState(2));
    setPinState(10, _and3.getPinState(3));
    setPinState(11, _and4.getPinState(3));
    setPinState(12, _and4.getPinState(2));
    setPinState(13, _and4.getPinState(1));

    setPinName(1, _and1.getPinName(1));
    setPinName(2, _and1.getPinName(2));
    setPinName(3, _and1.getPinName(3));
    setPinName(4, _and2.getPinName(3));
    setPinName(5, _and2.getPinName(2));
    setPinName(6, _and2.getPinName(1));
    setPinName(8, _and3.getPinName(1));
    setPinName(9, _and3.getPinName(2));
    setPinName(10, _and3.getPinName(3));
    setPinName(11, _and4.getPinName(3));
    setPinName(12, _and4.getPinName(2));
    setPinName(13, _and4.getPinName(1));

    setLink(1, _and1, 1);
    setLink(2, _and1, 2);
    setLink(3, _and1, 3);
    setLink(4, _and2, 3);
    setLink(5, _and2, 2);
    setLink(6, _and2, 1);
    setLink(8, _and3, 1);
    setLink(9, _and3, 2);
    setLink(10, _and3, 3);
    setLink(11, _and4, 3);
    setLink(12, _and4, 2);
    setLink(13, _and4, 1);
}

NandGate4011::~NandGate4011() {
}

Tristate NandGate4011::compute(std::size_t pin) {
    if (this->getPinName(pin) != "output") {
        std::cerr << "Invalid output pin And gate 4081." << std::endl;
        return Undefined;
    }
    if ((_and1.compute(3) == True))
        _and1.setPinState(3, False);
    else
        _and1.setPinState(3, True);
    if ((_and2.compute(3) == True))
        _and2.setPinState(3, False);
    else
        _and2.setPinState(3, True);
    if ((_and3.compute(3) == True))
        _and3.setPinState(3, False);
    else
        _and3.setPinState(3, True);
    if ((_and4.compute(3) == True))
        _and4.setPinState(3, False);
    else
        _and4.setPinState(3, True);
    return getPinState(pin);
}

void NandGate4011::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++) {
        compute(3);
    }
}