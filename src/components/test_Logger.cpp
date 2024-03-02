/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** test_Logger
*/

#include "../../include/components/Logger.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(LoggerCompute, InvalidPin)
{
    nts::Logger logger;
    cr_redirect_stderr();
    cr_assert_eq(logger.compute(8), nts::Undefined);
    cr_assert_stderr_eq("Logger: Invalid pin.\n");
}

Test(LoggerCompute, LogToFile)
{
    nts::Logger logger;
    logger.setPinState(9, nts::True);
    logger.setPinState(10, nts::False);
    logger.setPinState(1, nts::True);
    logger.setPinState(2, nts::False);
    logger.setPinState(3, nts::True);
    logger.setPinState(4, nts::False);
    logger.setPinState(5, nts::True);
    logger.setPinState(6, nts::False);
    logger.setPinState(7, nts::True);
    logger.setPinState(8, nts::False);
    cr_redirect_stdout();
    logger.compute(9);
    cr_assert_file_contents_eq_str("}\n");
}

Test(LoggerCompute, DoNotLogToFile)
{
    nts::Logger logger;
    logger.setPinState(9, nts::True);
    logger.setPinState(10, nts::True);
    logger.setPinState(1, nts::True);
    logger.setPinState(2, nts::False);
    logger.setPinState(3, nts::True);
    logger.setPinState(4, nts::False);
    logger.setPinState(5, nts::True);
    logger.setPinState(6, nts::False);
    logger.setPinState(7, nts::True);
    logger.setPinState(8, nts::False);
    cr_redirect_stdout();
    logger.compute(9);
    cr_assert_stdout_eq("");
}
