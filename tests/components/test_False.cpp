/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_False
*/

#include "../../include/components/False.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(FalsConstructor, Fals) {
    nts::Fals fals;

    cr_assert_eq(fals.getPinState(1), nts::Undefined);
}

Test(FalsCompute, Fals) {
    nts::Fals fals;

    cr_assert_eq(fals.compute(1), nts::False);
}
