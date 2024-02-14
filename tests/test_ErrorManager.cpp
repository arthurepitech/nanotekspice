/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** test_ErrorManager
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/ErrorManager.hpp"

Test(error_manager, add_error) {
    ErrorManager manager;
    std::string error = "test error";

    manager.addError(error);
    cr_assert_eq(manager.hasErrors(), true, "addError devrait ajouter une erreur qui peut être détectée par hasErrors.");
}

Test(error_manager, has_no_errors) {
    ErrorManager manager;

    cr_assert_eq(manager.hasErrors(), false, "hasErrors devrait retourner false quand aucune erreur n'a été ajoutée.");
}

Test(error_manager, has_errors) {
    ErrorManager manager;
    manager.addError("test error");

    cr_assert_eq(manager.hasErrors(), true, "hasErrors devrait retourner true quand une erreur a été ajoutée.");
}

Test(error_manager, throw_no_errors) {
    ErrorManager manager;
    try {
        manager.throwErrorIfAny();
    } catch (const std::exception& e) {
        cr_assert_fail("throwErrorIfAny ne devrait pas lancer d'exception quand aucune erreur n'a été ajoutée.");
    }
}

Test(error_manager, throw_errors) {
    ErrorManager manager;
    manager.addError("test error");

    cr_assert_throw(manager.throwErrorIfAny(), std::runtime_error, "throwErrorIfAny devrait lancer une exception quand une erreur a été ajoutée.");
}

Test(error_manager, wrong_extension) {
    ErrorManager manager;
    std::string filepath = "test.txt";

    cr_assert_eq(manager.wrongExtension(filepath), true, "wrongExtension devrait lancer une exception.");
}

Test(error_manager, wrong_filepath_size) {
    ErrorManager manager;
    std::string filepath = "tes";

    cr_assert_eq(manager.wrongExtension(filepath), true, "wrongExtension devrait lancer une exception.");
}
