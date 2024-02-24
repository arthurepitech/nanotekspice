/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_OrGate
*/

#include "../../include/components/OrGate.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(OrGateConstructor, OrGate) {
    nts::OrGate orGate;

    cr_assert_eq(orGate.getPinState(1), nts::Undefined);
    cr_assert_eq(orGate.getPinState(2), nts::Undefined);
    cr_assert_eq(orGate.getPinState(3), nts::Undefined);
}

Test(OrGateCompute, OrGate) {
    nts::OrGate orGate;

    CR_SECTION_("All inputs TRUE") {
        orGate.setPinState(1, nts::True);
        orGate.setPinState(2, nts::True);
        cr_assert_eq(orGate.compute(3), nts::True);
        cr_assert_eq(orGate.getPinState(3), nts::True);
    }

    CR_SECTION_("One input TRUE") {
        orGate.setPinState(1, nts::False);
        orGate.setPinState(2, nts::True);
        cr_assert_eq(orGate.compute(3), nts::True);
        cr_assert_eq(orGate.getPinState(3), nts::True);
    }

    CR_SECTION_("All inputs FALSE") {
        orGate.setPinState(1, nts::False);
        orGate.setPinState(2, nts::False);
        cr_assert_eq(orGate.compute(3), nts::False);
        cr_assert_eq(orGate.getPinState(3), nts::False);
    }

    CR_SECTION_("One input Undefined") {
        orGate.setPinState(1, nts::Undefined);
        orGate.setPinState(2, nts::False);
        cr_assert_eq(orGate.compute(3), nts::Undefined);
        cr_assert_eq(orGate.getPinState(3), nts::Undefined);
    }
}
