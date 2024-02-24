/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_logger
*/

#include "../../include/components/Logger.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <sstream>

Test(LoggerConstructor, Logger) {
    nts::Logger logger;

    cr_assert_eq(logger.getPinState(1), nts::Undefined);
    cr_assert_eq(logger.getPinState(2), nts::Undefined);
    cr_assert_eq(logger.getPinState(3), nts::Undefined);
    cr_assert_eq(logger.getPinState(4), nts::Undefined);
    cr_assert_eq(logger.getPinState(5), nts::Undefined);
    cr_assert_eq(logger.getPinState(6), nts::Undefined);
    cr_assert_eq(logger.getPinState(7), nts::Undefined);
    cr_assert_eq(logger.getPinState(8), nts::Undefined);
    cr_assert_eq(logger.getPinState(9), nts::Undefined);
    cr_assert_eq(logger.getPinState(10), nts::Undefined);
}

Test(LoggerCompute, Logger) {
    nts::Logger logger;
    std::ofstream tempLogFile("test_log.bin");

    CR_SECTION_("Invalid pin") {
        cr_assert_eq(logger.compute(5), nts::Undefined);
    }

    CR_SECTION_("Clock state False") {
        logger.setPinState(10, nts::False);
        cr_assert_eq(logger.compute(9), nts::Undefined);
    }

    CR_SECTION_("Clock state True") {
        logger.setPinState(10, nts::True);

        for (int i = 1; i <= 8; ++i) {
            logger.setPinState(i, nts::True);
        }

        cr_assert_eq(logger.compute(9), nts::Undefined);

        tempLogFile.close();
        std::ifstream checkLogFile("test_log.bin", std::ios::binary);
        std::stringstream buffer;
        buffer << checkLogFile.rdbuf();
        checkLogFile.close();

        cr_assert_eq(buffer.str(), std::string(1, char(255)));
    }
}
