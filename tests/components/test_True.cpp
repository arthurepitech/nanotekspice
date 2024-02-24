/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_True
*/

#include "../../include/components/True.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(TruConstructor, Tru)
{
    nts::Tru tru;

    cr_assert_eq(tru.getPinState(1), nts::True);
}

Test(TruCompute, Tru)
{
    nts::Tru tru;

    cr_assert_eq(tru.compute(1), nts::True);
}
