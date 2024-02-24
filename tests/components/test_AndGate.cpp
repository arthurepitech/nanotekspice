/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_AndGate
*/

#include "../../include/components/AndGate.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(AndGateConstructor, AndGate) {
    nts::AndGate andGate;

    cr_assert_eq(andGate.getPinState(1), nts::Undefined);
    cr_assert_eq(andGate.getPinState(2), nts::Undefined);
    cr_assert_eq(andGate.getPinState(3), nts::Undefined);
}

Test(AndGateCompute, AndGate) {
    nts::AndGate andGate;

    CR_SECTION_("Both inputs TRUE") {
        andGate.setPinState(1, nts::True);
        andGate.setPinState(2, nts::True);
        cr_assert_eq(andGate.compute(3), nts::True);
        cr_assert_eq(andGate.getPinState(3), nts::True);
    }

    CR_SECTION_("One input FALSE") {
        andGate.setPinState(1, nts::False);
        andGate.setPinState(2, nts::True);
        cr_assert_eq(andGate.compute(3), nts::False);
        cr_assert_eq(andGate.getPinState(3), nts::False);
    }

    CR_SECTION_("All inputs FALSE") {
        andGate.setPinState(1, nts::False);
        andGate.setPinState(2, nts::False);
        cr_assert_eq(andGate.compute(3), nts::False);
        cr_assert_eq(andGate.getPinState(3), nts::False);
    }

    CR_SECTION_("One input Undefined") {
        andGate.setPinState(1, nts::Undefined);
        andGate.setPinState(2, nts::True);
        cr_assert_eq(andGate.compute(3), nts::Undefined);
        cr_assert_eq(andGate.getPinState(3), nts::Undefined);
    }
}
