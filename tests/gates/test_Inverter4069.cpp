/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** test_Inverter4069
*/

#include "../../include/gates/Inverter4069.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(Inverter4069, Constructor)
{
    nts::Inverter4069 inverter;

    for (std::size_t i = 1; i <= 13; i++) {
        cr_assert_eq(inverter.getPinState(i), nts::Undefined);
    }
}

Test(Inverter4069, Compute_ValidOutputPin)
{
    nts::Inverter4069 inverter;
    inverter.setPinState(1, nts::True);
    cr_assert_eq(inverter.compute(2), nts::False);
    cr_assert_eq(inverter.getPinState(2), nts::False);
}

Test(Inverter4069, Compute_InvalidOutputPin)
{
    nts::Inverter4069 inverter;
    inverter.setPinState(2, nts::True);
    cr_assert_eq(inverter.compute(1), nts::Undefined);
    cr_assert_eq(inverter.getPinState(1), nts::Undefined);
    cr_assert_stderr_eq_str("Invalid output pin for Inverter gate 4069.\n");
}

Test(Inverter4069, Simulate_ValidTick)
{
    nts::Inverter4069 inverter;
    inverter.setPinState(1, nts::True);
    inverter.simulate(1);
    cr_assert_eq(inverter.getPinState(2), nts::False);
}

Test(Inverter4069, Simulate_InvalidTick)
{
    nts::Inverter4069 inverter;
    inverter.simulate(1);
    for (std::size_t i = 1; i <= 13; i++) {
        cr_assert_eq(inverter.getPinState(i), nts::Undefined);
    }
}

Test(Inverter4069Compute, AllInputsTrue)
{
    nts::Inverter4069 inverter;
    inverter.setPinState(1, nts::True);
    inverter.setPinState(3, nts::True);
    inverter.setPinState(5, nts::True);
    inverter.setPinState(9, nts::True);
    inverter.setPinState(11, nts::True);
    inverter.setPinState(13, nts::True);

    cr_assert_eq(inverter.compute(2), nts::False);
    cr_assert_eq(inverter.compute(4), nts::False);
    cr_assert_eq(inverter.compute(6), nts::False);
    cr_assert_eq(inverter.compute(8), nts::False);
    cr_assert_eq(inverter.compute(10), nts::False);
    cr_assert_eq(inverter.compute(12), nts::False);
}

Test(Inverter4069Compute, AllInputsFalse)
{
    nts::Inverter4069 inverter;
    inverter.setPinState(1, nts::False);
    inverter.setPinState(3, nts::False);
    inverter.setPinState(5, nts::False);
    inverter.setPinState(9, nts::False);
    inverter.setPinState(11, nts::False);
    inverter.setPinState(13, nts::False);

    cr_assert_eq(inverter.compute(2), nts::True);
    cr_assert_eq(inverter.compute(4), nts::True);
    cr_assert_eq(inverter.compute(6), nts::True);
    cr_assert_eq(inverter.compute(8), nts::True);
    cr_assert_eq(inverter.compute(10), nts::True);
    cr_assert_eq(inverter.compute(12), nts::True);
}
