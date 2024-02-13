/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** test_Parser
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/Parser.hpp"
#include "../include/Circuit.hpp"
#include "../include/ErrorManager.hpp"
#include <fstream>

using namespace nts;

Test(parser_tests, constructor) {
    Circuit circuit;
    ErrorManager errorManager;
    Parser parser(circuit, errorManager);

    try {
        parser.parseFile("tests/configs/valid_config.nts");
    } catch (const std::exception& e) {
        cr_assert_fail("Le constructeur ne devrait pas lever d'exception.");
    }
}

Test(parser_tests, parse_nonexistent_file) {
    Circuit circuit;
    ErrorManager errorManager;
    Parser parser(circuit, errorManager);

    parser.parseFile("nonexistent_file.nts");
    cr_expect(errorManager.hasErrors(), "ErrorManager devrait avoir des erreurs après avoir tenté de parser un fichier inexistant.");
}

Test(parser_tests, parse_empty_file) {
    std::ofstream outfile("empty_test_file.nts");
    outfile.close();

    Circuit circuit;
    ErrorManager errorManager;
    Parser parser(circuit, errorManager);

    parser.parseFile("empty_test_file.nts");
    cr_expect_not(errorManager.hasErrors(), "ErrorManager ne devrait pas avoir d'erreurs après le parsing d'un fichier vide.");

    std::remove("empty_test_file.nts");
}

Test(parser_tests, parse_file_with_comments) {
    std::ofstream outfile("comment_test_file.nts");
    outfile << "# Ceci est un commentaire" << std::endl;
    outfile.close();

    Circuit circuit;
    ErrorManager errorManager;
    Parser parser(circuit, errorManager);

    parser.parseFile("comment_test_file.nts");
    cr_expect_not(errorManager.hasErrors(), "ErrorManager ne devrait pas avoir d'erreurs après le parsing d'un fichier contenant uniquement des commentaires.");

    std::remove("comment_test_file.nts");
}
