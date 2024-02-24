/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_XorGate
*/

#include "../../include/components/XorGate.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(XorGateConstructor, XorGate) {
    nts::XorGate xorGate;

    cr_assert_eq(xorGate.getPinState(1), nts::Undefined);
    cr_assert_eq(xorGate.getPinState(2), nts::Undefined);
    cr_assert_eq(xorGate.getPinState(3), nts::Undefined);
}

Test(XorGateCompute, XorGate) {
    nts::XorGate xorGate;

    CR_SECTION_("One input state is Undefined") {
        xorGate.setPinState(1, nts::True);
        cr_assert_eq(xorGate.compute(3), nts::Undefined);

        xorGate.setPinState(1, nts::Undefined);
        xorGate.setPinState(2, nts::True);
        cr_assert_eq(xorGate.compute(3), nts::Undefined);
    }

    CR_SECTION_("Both input states are False") {
        xorGate.setPinState(1, nts::False);
        xorGate.setPinState(2, nts::False);
        cr_assert_eq(xorGate.compute(3), nts::False);
    }

    CR_SECTION_("Both input states are True") {
        xorGate.setPinState(1, nts::True);
        xorGate.setPinState(2, nts::True);
        cr_assert_eq(xorGate.compute(3), nts::False);
    }

    CR_SECTION_("Inputs states are different") {
        xorGate.setPinState(1, nts::True);
        xorGate.setPinState(2, nts::False);
        cr_assert_eq(xorGate.compute(3), nts::True);

        xorGate.setPinState(1, nts::False);
        xorGate.setPinState(2, nts::True);
        cr_assert_eq(xorGate.compute(3), nts::True);
    }
}
