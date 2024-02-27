/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** NorGate4001
*/

#include "../../include/gates/NorGate4001.hpp"

using namespace nts;

NorGate4001::NorGate4001() : AComponent(14, "4001") {
    setPinState(1, _or1.getPinState(1));
    setPinState(2, _or1.getPinState(2));
    setPinState(3, _or1.getPinState(3));
    setPinState(4, _or2.getPinState(3));
    setPinState(5, _or2.getPinState(2));
    setPinState(6, _or2.getPinState(1));
    setPinState(8, _or3.getPinState(1));
    setPinState(9, _or3.getPinState(2));
    setPinState(10, _or3.getPinState(3));
    setPinState(11, _or4.getPinState(3));
    setPinState(12, _or4.getPinState(2));
    setPinState(13, _or4.getPinState(1));

    setPinName(1, _or1.getPinName(1));
    setPinName(2, _or1.getPinName(2));
    setPinName(3, _or1.getPinName(3));
    setPinName(4, _or2.getPinName(3));
    setPinName(5, _or2.getPinName(2));
    setPinName(6, _or2.getPinName(1));
    setPinName(8, _or3.getPinName(1));
    setPinName(9, _or3.getPinName(2));
    setPinName(10, _or3.getPinName(3));
    setPinName(11, _or4.getPinName(3));
    setPinName(12, _or4.getPinName(2));
    setPinName(13, _or4.getPinName(1));

    setLink(1, _or1, 1);
    setLink(2, _or1, 2);
    setLink(3, _or1, 3);
    setLink(4, _or2, 3);
    setLink(5, _or2, 2);
    setLink(6, _or2, 1);
    setLink(8, _or3, 1);
    setLink(9, _or3, 2);
    setLink(10, _or3, 3);
    setLink(11, _or4, 3);
    setLink(12, _or4, 2);
    setLink(13, _or4, 1);
}

NorGate4001::~NorGate4001() {
}

void NorGate4001_change_state(OrGate *gate) {
    if ((gate->compute(3) == True))
        gate->setPinState(3, False);
    else if ((gate->compute(3) == Undefined))
        gate->setPinState(3, Undefined);
    else
        gate->setPinState(3, True);
}

Tristate NorGate4001::compute(std::size_t pin) {
    if (this->getPinName(pin) != "output") {
        std::cerr << "Invalid output pin Nor gate 4001." << std::endl;
        return Undefined;
    }
    NorGate4001_change_state(&_or1);
    NorGate4001_change_state(&_or2);
    NorGate4001_change_state(&_or3);
    NorGate4001_change_state(&_or4);
    return getPinState(pin);
}

void NorGate4001::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++) {
        compute(3);
    }
}
