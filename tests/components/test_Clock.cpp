/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_Clock
*/

#include "../../include/components/Clock.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(ClockConstructor, Clock) {
    nts::Clock clock;

    cr_assert_eq(clock.getPinState(1), nts::Undefined);
}

Test(ClockCompute, Clock) {
    nts::Clock clock;

    CR_SECTION_("Initial state is Undefined") {
        cr_assert_eq(clock.compute(1), nts::Undefined);
        cr_assert_eq(clock.getPinState(1), nts::Undefined);
    }

    CR_SECTION_("State transitions from Undefined to True") {
        clock.setPinState(1, nts::Undefined);
        cr_assert_eq(clock.compute(1), nts::True);
        cr_assert_eq(clock.getPinState(1), nts::True);
    }

    CR_SECTION_("State transitions from True to False") {
        clock.setPinState(1, nts::True);
        cr_assert_eq(clock.compute(1), nts::False);
        cr_assert_eq(clock.getPinState(1), nts::False);
    }

    CR_SECTION_("State transitions from False to True") {
        clock.setPinState(1, nts::False);
        cr_assert_eq(clock.compute(1), nts::True);
        cr_assert_eq(clock.getPinState(1), nts::True);
    }
}
