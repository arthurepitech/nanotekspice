/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_XorGate
*/

#include "../../include/components/XorGate.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(XorGateConstructor, XorGate)
{
    nts::XorGate xorGate;
    cr_assert_eq(xorGate.getPinState(1), nts::Undefined);
    cr_assert_eq(xorGate.getPinState(2), nts::Undefined);
    cr_assert_eq(xorGate.getPinState(3), nts::Undefined);
}

Test(XorGateCompute, OneInputStateIsUndefined)
{
    nts::XorGate xorGate;
    xorGate.setPinState(1, nts::True);
    xorGate.setPinState(2, nts::Undefined);
    cr_assert_eq(xorGate.compute(3), nts::Undefined);

    xorGate.setPinState(1, nts::Undefined);
    xorGate.setPinState(2, nts::True);
    cr_assert_eq(xorGate.compute(3), nts::Undefined);
}

Test(XorGateCompute, BothInputStatesAreFalse)
{
    nts::XorGate xorGate;
    xorGate.setPinState(1, nts::False);
    xorGate.setPinState(2, nts::False);
    cr_assert_eq(xorGate.compute(3), nts::False);
}

Test(XorGateCompute, BothInputStatesAreTrue)
{
    nts::XorGate xorGate;
    xorGate.setPinState(1, nts::True);
    xorGate.setPinState(2, nts::True);
    cr_assert_eq(xorGate.compute(3), nts::False);
}

Test(XorGateCompute, InputsStatesAreDifferent)
{
    nts::XorGate xorGate;
    xorGate.setPinState(1, nts::True);
    xorGate.setPinState(2, nts::False);
    cr_assert_eq(xorGate.compute(3), nts::True);

    xorGate.setPinState(1, nts::False);
    xorGate.setPinState(2, nts::True);
    cr_assert_eq(xorGate.compute(3), nts::True);
}
