/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_input
*/

#include "../../include/components/Input.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(InputConstructor, Input)
{
    nts::Input input;
    cr_assert_eq(input.getPinState(1), nts::Undefined);
}

Test(InputCompute, StateIsUndefined)
{
    nts::Input input;
    cr_assert_eq(input.compute(1), nts::Undefined);
}

Test(InputCompute, StateIsTrue)
{
    nts::Input input;
    input.setPinState(1, nts::True);
    cr_assert_eq(input.compute(1), nts::True);
}

Test(InputCompute, StateIsFalse)
{
    nts::Input input;
    input.setPinState(1, nts::False);
    cr_assert_eq(input.compute(1), nts::False);
}

Test(InputSetValue, Input)
{
    nts::Input input;
    input.setValue(nts::True);
    cr_assert_eq(input.getPinState(1), nts::True);

    input.setValue(nts::False);
    cr_assert_eq(input.getPinState(1), nts::False);

    input.setValue(nts::Undefined);
    cr_assert_eq(input.getPinState(1), nts::Undefined);
}
