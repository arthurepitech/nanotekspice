/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Circuit
*/

#include "../include/Circuit.hpp"
#include <iostream>
#include <exception>

namespace nts {

    void Circuit::addComponent(const std::string& name, std::unique_ptr<IComponent> component) {
        if (components.find(name) != components.end())
            throw std::runtime_error("Component name '" + name + "' is already used.");
        components[name] = std::move(component);
    }

    AComponent* Circuit::getComponent(const std::string& name) const {
        auto it = components.find(name);
        if (it != components.end()) {
            return dynamic_cast<AComponent*>(it->second.get());
        }
        return nullptr;
    }

    void Circuit::createLink(const std::string& name1, std::size_t pin1, const std::string& name2, std::size_t pin2) {
        auto component1 = getComponent(name1);
        auto component2 = getComponent(name2);

        if (component1 == nullptr)
            throw std::runtime_error("Component " + name1 + " not found.");
        if (component2 == nullptr)
            throw std::runtime_error("Component " + name2 + " not found.");
        component1->setLink(pin1, *component2, pin2);
        component2->setLink(pin2, *component1, pin1);
        component2->setPin(pin2, component1->compute(pin1));
    }

    void Circuit::simulate(std::size_t tick) {
        addTick(tick);
        for (auto& [name, component] : components)
            component->simulate(tick);
    }

    void Circuit::dump() const {
        for (const auto& [name, component] : components) {
            std::cout << "Component " << name << ":" << std::endl;
            component->dump();
        }
    }

    void Circuit::addTick(std::size_t tick) {
        _tick += tick;
    }

    std::size_t Circuit::getTick() const {
        return _tick;
    }

    std::vector<IComponent*> Circuit::getInputs() const {
        std::vector<IComponent*> inputs;
        for (const auto& [name, component] : components) {
            if (component->getType() == "input")
                inputs.push_back(component.get());
        }
        return inputs;
    }

    std::vector<IComponent*> Circuit::getOutputs() const {
        std::vector<IComponent*> outputs;
        for (const auto& [name, component] : components) {
            if (component->getType() == "output")
                outputs.push_back(component.get());
        }
        return outputs;
    }
}
