/*
** EPITECH PROJECT, 2024
** NanoTek
** File description:
** test_AndGate
*/

#include "../../include/gates/AndGate4081.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(AndGate4081Test, Constructor) {
    nts::AndGate4081 andGate;

    cr_assert_eq(andGate.getPinState(1), nts::Undefined);
    cr_assert_eq(andGate.getPinState(2), nts::Undefined);
}

Test(AndGate4081Test, Compute) {
    nts::AndGate4081 andGate;

    andGate.setPinState(1, nts::True);
    andGate.setPinState(2, nts::True);
    cr_assert_eq(andGate.compute(3), nts::True);

    andGate.setPinState(2, nts::False);
    cr_assert_eq(andGate.compute(3), nts::False);

    andGate.setPinState(1, nts::Undefined);
    cr_assert_eq(andGate.compute(3), nts::False);
}

Test(AndGate4081Test, Simulate) {
    nts::AndGate4081 andGate;

    andGate.simulate(5);

    andGate.setPinState(1, nts::True);
    andGate.setPinState(2, nts::True);
    andGate.simulate(100);
}

Test(AndGate4081Test, CustomTest) {
    nts::AndGate4081 andGate;

    cr_assert_eq(andGate.getPinState(1), nts::Undefined);
    cr_assert_eq(andGate.getPinState(2), nts::Undefined);
    cr_assert_eq(andGate.getPinState(3), nts::Undefined);
    cr_assert_eq(andGate.getPinState(4), nts::Undefined);
    cr_assert_eq(andGate.getPinState(5), nts::Undefined);
    cr_assert_eq(andGate.getPinState(6), nts::Undefined);
    cr_assert_eq(andGate.getPinState(8), nts::Undefined);
    cr_assert_eq(andGate.getPinState(9), nts::Undefined);
    cr_assert_eq(andGate.getPinState(10), nts::Undefined);
    cr_assert_eq(andGate.getPinState(11), nts::Undefined);
    cr_assert_eq(andGate.getPinState(12), nts::Undefined);
    cr_assert_eq(andGate.getPinState(13), nts::Undefined);

    andGate.setPinState(1, nts::True);
    andGate.setPinState(2, nts::True);
    andGate.setPinState(5, nts::True);
    andGate.setPinState(6, nts::False);
    andGate.setPinState(8, nts::True);
    andGate.setPinState(9, nts::True);
    andGate.setPinState(12, nts::True);
    andGate.setPinState(13, nts::False);

    cr_assert_eq(andGate.compute(3), nts::True);
    cr_assert_eq(andGate.compute(4), nts::False);
    cr_assert_eq(andGate.compute(10), nts::True);
    cr_assert_eq(andGate.compute(11), nts::False);
}
