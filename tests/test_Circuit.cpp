/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** test_Circuit
*/
#include "../include/Circuit.hpp"
#include "../include/components/AndGate.hpp"
#include "../include/components/OrGate.hpp"
#include "../include/components/Input.hpp"
#include "../include/components/Output.hpp"
#include <criterion/criterion.h>
#include <memory>

using namespace nts;

Test(Circuit, AddComponent) {
    Circuit circuit;
    auto component = std::make_unique<AndGate>();

    bool exceptionCaught = false;
    try {
        circuit.addComponent("comp1", std::move(component));
    } catch (...) {
        exceptionCaught = true;
    }

    cr_expect_not(exceptionCaught, "Adding a new component should not throw an exception.");
    cr_expect(circuit.isComponent("comp1"), "Component 'comp1' should exist in the circuit after being added.");
}

Test(Circuit, AddComponentDuplicateName) {
    Circuit circuit;
    circuit.addComponent("comp1", std::make_unique<AndGate>());
    bool exceptionCaught = false;

    try {
        circuit.addComponent("comp1", std::make_unique<OrGate>());
    } catch (const std::runtime_error& e) {
        exceptionCaught = true;
    }

    cr_expect(exceptionCaught, "Adding a component with a duplicate name should throw a std::runtime_error.");
}

Test(Circuit, CreateLinkValid) {
    Circuit circuit;
    circuit.addComponent("comp1", std::make_unique<Input>());
    circuit.addComponent("comp2", std::make_unique<Output>());

    bool exceptionCaught = false;
    try {
        circuit.createLink("comp1", 1, "comp2", 1);
    } catch (...) {
        exceptionCaught = true;
    }

    cr_expect_not(exceptionCaught, "Creating a valid link should not throw an exception.");
}

Test(Circuit, CreateLinkInvalidComponent) {
    Circuit circuit;
    circuit.addComponent("comp1", std::make_unique<Input>());
    bool exceptionCaught = false;

    try {
        circuit.createLink("comp1", 1, "comp3", 1);
    } catch (const std::runtime_error& e) {
        exceptionCaught = true;
    }

    cr_expect(exceptionCaught, "Creating a link with an invalid component name should throw a std::runtime_error.");
}

Test(Circuit, SimulateAndDisplay) {
    Circuit circuit;
    circuit.addComponent("input1", std::make_unique<Input>());
    circuit.addComponent("output1", std::make_unique<Output>());

    circuit.createLink("input1", 1, "output1", 1);
    circuit.setValue("input1", "1");
    circuit.simulate(1);

    bool exceptionCaught = false;
    try {
        circuit.display();
    } catch (...) {
        exceptionCaught = true;
    }

    cr_expect_not(exceptionCaught, "Displaying the circuit should not throw an exception.");
    cr_expect_eq(circuit.getTick(), 1, "After simulation, tick count should be 1.");
}

Test(Circuit, SetValue) {
    Circuit circuit;
    circuit.addComponent("input1", std::make_unique<Input>());

    bool exceptionCaught = false;
    try {
        circuit.setValue("input1", "1");
    } catch (...) {
        exceptionCaught = true;
    }

    cr_expect_not(exceptionCaught, "Setting value on a valid component should not throw an exception.");
}
