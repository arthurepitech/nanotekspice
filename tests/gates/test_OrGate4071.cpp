/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_OrGate
*/

#include "../../include/gates/OrGate4071.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(OrGate4071Constructor, OrGate4071) {
    nts::OrGate4071 orGate;

    cr_assert_eq(orGate.getPinState(1), nts::Undefined);
    cr_assert_eq(orGate.getPinState(2), nts::Undefined);
}

Test(OrGate4071Compute, OrGate4071) {
    nts::OrGate4071 orGate;

   // All inputs TRUE
    orGate.setPinState(1, nts::True);
    orGate.setPinState(2, nts::True);
    orGate.setPinState(3, nts::True);
    cr_assert_eq(orGate.compute(3), nts::True);

    // One input TRUE
    orGate.setPinState(1, nts::True);
    orGate.setPinState(2, nts::False);
    orGate.setPinState(3, nts::False);
    cr_assert_eq(orGate.compute(3), nts::True);

    // All inputs FALSE
    orGate.setPinState(1, nts::False);
    orGate.setPinState(2, nts::False);
    orGate.setPinState(3, nts::False);
    cr_assert_eq(orGate.compute(3), nts::False);

    // One input Undefined
    orGate.setPinState(1, nts::True);
    orGate.setPinState(2, nts::Undefined);
    orGate.setPinState(3, nts::False);
    cr_assert_eq(orGate.compute(3), nts::True);
}

Test(OrGate4071Simulate, OrGate4071) {
    nts::OrGate4071 orGate;

    orGate.simulate(5);

    orGate.setPinState(1, nts::True);
    orGate.setPinState(2, nts::True);
    orGate.setPinState(3, nts::True);
    orGate.simulate(100);
}
