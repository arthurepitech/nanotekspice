/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_OrGate
*/

#include "../../include/gates/OrGate4071.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(OrGate4071, Constructor) {
    nts::OrGate4071 orGate;

    cr_assert_eq(orGate.getPinState(1), nts::Undefined);
    cr_assert_eq(orGate.getPinState(2), nts::Undefined);
}

Test(OrGate4071, Compute) {
    nts::OrGate4071 orGate;

    orGate.setPinState(1, nts::True);
    orGate.setPinState(2, nts::True);
    cr_assert_eq(orGate.compute(3), nts::True);

    orGate.setPinState(1, nts::True);
    orGate.setPinState(2, nts::False);
    cr_assert_eq(orGate.compute(3), nts::True);

    orGate.setPinState(1, nts::False);
    orGate.setPinState(2, nts::False);
    cr_assert_eq(orGate.compute(3), nts::False);

    orGate.setPinState(1, nts::True);
    orGate.setPinState(2, nts::Undefined);
    cr_assert_eq(orGate.compute(3), nts::True);
}

Test(OrGate4071, Simulate) {
    nts::OrGate4071 orGate;

    orGate.simulate(5);

    orGate.setPinState(1, nts::True);
    orGate.setPinState(2, nts::True);
    orGate.simulate(100);
}

Test(OrGate4071, PinName) {
    nts::OrGate4071 orGate;

    cr_assert_eq(orGate.getPinName(1), "input");
    cr_assert_eq(orGate.getPinName(2), "input");
    cr_assert_eq(orGate.getPinName(3), "output");
}

Test(OrGate4071, InvalidOutputPin) {
    nts::OrGate4071 orGate;

    cr_redirect_stderr();
    cr_assert_eq(orGate.compute(1), nts::Undefined);
}
