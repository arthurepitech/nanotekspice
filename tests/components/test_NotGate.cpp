/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_NotGate
*/

#include "../../include/components/NotGate.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(NotGateConstructor, NotGate) {
    nts::NotGate notGate;

    cr_assert_eq(notGate.getPinState(1), nts::Undefined);
    cr_assert_eq(notGate.getPinState(2), nts::Undefined);
}

Test(NotGateCompute, NotGate) {
    nts::NotGate notGate;

    CR_SECTION_("Input state is Undefined") {
        cr_assert_eq(notGate.compute(2), nts::Undefined);
    }

    CR_SECTION_("Input state is True") {
        notGate.setPinState(1, nts::True);
        cr_assert_eq(notGate.compute(2), nts::False);
    }

    CR_SECTION_("Input state is False") {
        notGate.setPinState(1, nts::False);
        cr_assert_eq(notGate.compute(2), nts::True);
    }
}

