/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_NotGate
*/

#include "../../include/components/NotGate.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(NotGateConstructor, NotGate)
{
    nts::NotGate notGate;
    cr_assert_eq(notGate.getPinState(1), nts::Undefined);
    cr_assert_eq(notGate.getPinState(2), nts::Undefined);
}

Test(NotGateCompute, InputStateIsUndefined)
{
    nts::NotGate notGate;
    cr_assert_eq(notGate.compute(2), nts::Undefined);
}

Test(NotGateCompute, InputStateIsTrue)
{
    nts::NotGate notGate;
    notGate.setPinState(1, nts::True);
    cr_assert_eq(notGate.compute(2), nts::False);
}

Test(NotGateCompute, InputStateIsFalse)
{
    nts::NotGate notGate;
    notGate.setPinState(1, nts::False);
    cr_assert_eq(notGate.compute(2), nts::True);
}
