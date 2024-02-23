/*
** EPITECH PROJECT, 2024
** NanoTek
** File description:
** test_initializeCircuit
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/Parser.hpp"

Test(initializeCircuit, test1)
{
    Parser parser;
    std::string filename = "tests/valid_file.nts";
    parser.parseFile(filename);
    cr_assert_eq(parser.getChipsets().size(), 3);
    cr_assert_eq(parser.getLinks().size(), 3);
}

Test(initializeCircuit, test2)
{
    Parser parser;
    std::string filename = "tests/valid_file.nts";
    parser.parseFile(filename);
    cr_assert_eq(parser.getChipsets().size(), 3);
    cr_assert_eq(parser.getLinks().size(), 3);
}

Test(initializeCircuit, test3)
{
    Parser parser;
    std::string filename = "tests/valid_file.nts";
    parser.parseFile(filename);
    cr_assert_eq(parser.getChipsets().size(), 3);
    cr_assert_eq(parser.getLinks().size(), 3);
}

Test(initializeCircuit, test4)
{
    Parser parser;
    std::string filename = "tests/valid_file.nts";
    parser.parseFile(filename);
    cr_assert_eq(parser.getChipsets().size(), 3);
    cr_assert_eq(parser.getLinks().size(), 3);
}
