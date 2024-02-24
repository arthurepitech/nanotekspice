/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_Clock
*/

#include "../../include/components/Clock.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(ClockConstructor, Clock)
{
    nts::Clock clock;

    cr_assert_eq(clock.getPinState(1), nts::Undefined);
}

Test(ClockCompute, InitialStateIsUndefined)
{
    nts::Clock clock;

    cr_assert_eq(clock.getPinState(1), nts::Undefined);
}

Test(ClockCompute, StateTransitionsFromUndefinedToFalse)
{
    nts::Clock clock;
    clock.setPinState(1, nts::Undefined);

    cr_assert_eq(clock.compute(1), nts::False);
    cr_assert_eq(clock.getPinState(1), nts::False);
}

Test(ClockCompute, StateTransitionsFromTrueToFalse)
{
    nts::Clock clock;
    clock.setPinState(1, nts::True);

    cr_assert_eq(clock.compute(1), nts::False);
    cr_assert_eq(clock.getPinState(1), nts::False);
}

Test(ClockCompute, StateTransitionsFromFalseToTrue)
{
    nts::Clock clock;
    clock.setPinState(1, nts::False);

    cr_assert_eq(clock.compute(1), nts::True);
    cr_assert_eq(clock.getPinState(1), nts::True);
}
