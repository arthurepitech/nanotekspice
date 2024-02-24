/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_Output
*/

#include "../../include/components/Output.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(OutputConstructor, Output) {
    nts::Output output;

    cr_assert_eq(output.getPinState(1), nts::Undefined);
}

Test(OutputCompute, Output) {
    nts::Output output;

    CR_SECTION_("State is Undefined") {
        cr_assert_eq(output.compute(1), nts::Undefined);
    }

    CR_SECTION_("State is True") {
        output.setPinState(1, nts::True);
        cr_assert_eq(output.compute(1), nts::True);
    }

    CR_SECTION_("State is False") {
        output.setPinState(1, nts::False);
        cr_assert_eq(output.compute(1), nts::False);
    }
}
