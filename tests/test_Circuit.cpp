/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** test_Circuit
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/Circuit.hpp"
#include "../include/components/IComponent.hpp"
#include <memory>
#include <sstream>
#include <iostream>

using namespace nts;

class TestComponent : public IComponent {
    public:
        TestComponent() {}
        void simulate(std::size_t) override {}
        Tristate compute(std::size_t) override {
            return Tristate::Undefined;
        }
        void setLink(std::size_t, IComponent&, std::size_t) override {}
        void dump() const override {
            std::cout << "TestComponent" << std::endl;
        }
};

// Test(circuit_tests, add_component_success) {
//     Circuit circuit;
//     std::unique_ptr<IComponent> component = std::make_unique<TestComponent>();

//     try {
//         circuit.addComponent("comp1", std::move(component));
//     } catch (std::exception &e) {
//         cr_assert_fail("Ne devrait pas lever d'exception lors de l'ajout d'un nouveau composant.");
//     }
//     cr_assert_not_null(circuit.getComponent("comp1"), "Le composant 'comp1' devrait être récupérable.");
// }

// Test(circuit_tests, add_component_failure) {
//     Circuit circuit;
//     circuit.addComponent("comp1", std::make_unique<TestComponent>());

//     cr_expect_throw(circuit.addComponent("comp1", std::make_unique<TestComponent>()), std::runtime_error, "Devrait lever une exception lors de l'ajout d'un composant ayant un nom déjà existant.");
// }

Test(circuit_tests, get_component_nonexistent) {
    Circuit circuit;

    cr_assert_null(circuit.getComponent("nonexistent"), "Devrait retourner nullptr pour un composant inexistant.");
}

// Test(circuit_tests, create_link) {
//     Circuit circuit;
//     circuit.addComponent("comp1", std::make_unique<TestComponent>());
//     circuit.addComponent("comp2", std::make_unique<TestComponent>());

//     try {
//         circuit.createLink("comp1", 1, "comp2", 1);
//     } catch (std::exception &e) {
//         cr_assert_fail("Ne devrait pas lever d'exception lors de la création d'un lien valide.");
//     }
// }

// Test(circuit_tests, create_link_with_nonexistent_component) {
//     Circuit circuit;
//     circuit.addComponent("comp1", std::make_unique<TestComponent>());

//     cr_expect_throw(circuit.createLink("comp1", 1, "nonexistent", 1), std::runtime_error, "Devrait lever une exception lorsque l'un des composants n'existe pas.");
// }

// Test(circuit_tests, simulate) {
//     Circuit circuit;
//     circuit.addComponent("comp1", std::make_unique<TestComponent>());

//     try {
//         circuit.simulate(1);
//     } catch (std::exception &e) {
//         cr_assert_fail("Ne devrait pas lever d'exception lors de la simulation.");
//     }
// }

// Test(circuit_tests, dump) {
//     Circuit circuit;
//     circuit.addComponent("comp1", std::make_unique<TestComponent>());

//     try {
//         circuit.dump();
//     } catch (std::exception &e) {
//         cr_assert_fail("Ne devrait pas lever d'exception lors du dump.");
//     }
// }
