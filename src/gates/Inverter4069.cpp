/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Inverter4069
*/

#include "../../include/gates/Inverter4069.hpp"

using namespace nts;

Inverter4069::Inverter4069() : AComponent(14, "4069") {
    setPinState(1, _not1.getPinState(1));
    setPinState(2, _not1.getPinState(2));
    setPinState(3, _not2.getPinState(1));
    setPinState(4, _not2.getPinState(2));
    setPinState(5, _not3.getPinState(1));
    setPinState(6, _not3.getPinState(2));
    setPinState(8, _not4.getPinState(2));
    setPinState(9, _not4.getPinState(1));
    setPinState(10, _not5.getPinState(2));
    setPinState(11, _not5.getPinState(1));
    setPinState(12, _not6.getPinState(2));
    setPinState(13, _not6.getPinState(1));

    setPinName(1, _not1.getPinName(1));
    setPinName(2, _not1.getPinName(2));
    setPinName(3, _not2.getPinName(1));
    setPinName(4, _not2.getPinName(2));
    setPinName(5, _not3.getPinName(1));
    setPinName(6, _not3.getPinName(2));
    setPinName(8, _not4.getPinName(2));
    setPinName(9, _not4.getPinName(1));
    setPinName(10, _not5.getPinName(2));
    setPinName(11, _not5.getPinName(1));
    setPinName(12, _not6.getPinName(2));
    setPinName(13, _not6.getPinName(1));

    setLink(1, _not1, 1);
    setLink(2, _not1, 2);
    setLink(3, _not2, 1);
    setLink(4, _not2, 2);
    setLink(5, _not3, 1);
    setLink(6, _not3, 2);
    setLink(8, _not4, 2);
    setLink(9, _not4, 1);
    setLink(10, _not5, 2);
    setLink(11, _not5, 1);
    setLink(12, _not6, 2);
    setLink(13, _not6, 1);
}

Inverter4069::~Inverter4069() {
}

Tristate Inverter4069::compute(std::size_t pin) {
    if (this->getPinName(pin) != "output") {
        std::cerr << "Invalid output pin for Inverter gate 4069." << std::endl;
        return Undefined;
    }
    _not1.compute(2);
    _not2.compute(2);
    _not3.compute(2);
    _not4.compute(2);
    _not5.compute(2);
    _not6.compute(2);
    return getPinState(pin);
}

void Inverter4069::simulate(std::size_t tick) {
    for (std::size_t i = 0; i < tick; i++) {
        compute(2);
    }
}
