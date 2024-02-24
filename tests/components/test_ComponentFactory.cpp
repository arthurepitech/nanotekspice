/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** test_ComponentFactory
*/

#include "../../include/components/ComponentFactory.hpp"
#include "../../include/components/IComponent.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <exception>
#include <memory>

Test(ComponentFactory, CreateComponentValid) {
    nts::ComponentFactory factory;

    std::unique_ptr<nts::IComponent> component;
    bool creationFailed = false;

    try {
        component = factory.createComponent("and");
    } catch (std::exception& e) {
        creationFailed = true;
    }

    cr_expect_not(creationFailed, "Component creation should not fail for a valid component type.");
    cr_expect_neq((void*)component.get(), nullptr, "Created component should not be null.");
}

Test(ComponentFactory, CreateComponentInvalid) {
    nts::ComponentFactory factory;

    bool caughtExpectedException = false;

    try {
        auto component = factory.createComponent("invalid_type");
    } catch (const std::runtime_error& e) {
        caughtExpectedException = true;
    }
    cr_expect(caughtExpectedException, "Expected std::runtime_error for an unrecognized component type.");
}
