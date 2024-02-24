/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_input
*/

#include "../../include/components/Input.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(InputConstructor, Input) {
    nts::Input input;

    cr_assert_eq(input.getPinState(1), nts::Undefined);
}

Test(InputCompute, Input) {
    nts::Input input;

    CR_SECTION_("State is Undefined") {
        cr_assert_eq(input.compute(1), nts::Undefined);
    }

    CR_SECTION_("State is True") {
        input.setPinState(1, nts::True);
        cr_assert_eq(input.compute(1), nts::True);
    }

    CR_SECTION_("State is False") {
        input.setPinState(1, nts::False);
        cr_assert_eq(input.compute(1), nts::False);
    }
}

Test(InputSetValue, Input) {
    nts::Input input;

    input.setValue(nts::True);
    cr_assert_eq(input.getPinState(1), nts::True);

    input.setValue(nts::False);
    cr_assert_eq(input.getPinState(1), nts::False);

    input.setValue(nts::Undefined);
    cr_assert_eq(input.getPinState(1), nts::Undefined);
}
