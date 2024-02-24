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

Tristate NorGate4001::compute(std::size_t pin) {
    if (this->getPinName(pin) != "output") {
        std::cerr << "Invalid output pin Nor gate 4001." << std::endl;
        return Undefined;
    }
    if ((_or1.compute(3) == True))
        _or1.setPinState(3, False);
    else
        _or1.setPinState(3, True);
    if ((_or2.compute(3) == True))
        _or2.setPinState(3, False);
    else
        _or2.setPinState(3, True);
    if ((_or3.compute(3) == True))
        _or3.setPinState(3, False);
    else
        _or3.setPinState(3, True);
    if ((_or4.compute(3) == True))
        _or4.setPinState(3, False);
    else
        _or4.setPinState(3, True);
    return getPinState(pin);
}

void NorGate4001::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++) {
        compute(3);
    }
}
