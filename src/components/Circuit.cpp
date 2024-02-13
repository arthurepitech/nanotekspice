/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Circuit
*/

#include "../../include/components/Circuit.hpp"
#include <iostream>
#include <exception>

namespace nts {

    void Circuit::addComponent(const std::string& name, std::unique_ptr<IComponent> component) {
        if (components.find(name) != components.end())
            throw std::runtime_error("Component name '" + name + "' is already used.");
        components[name] = std::move(component);
    }

    IComponent* Circuit::getComponent(const std::string& name) const {
        auto it = components.find(name);
        if (it != components.end()) {
            return it->second.get();
        }
        return nullptr;
    }

    void Circuit::createLink(const std::string& name1, std::size_t pin1, const std::string& name2, std::size_t pin2) {
        IComponent* comp1 = getComponent(name1);
        IComponent* comp2 = getComponent(name2);

        if (comp1 == nullptr || comp2 == nullptr)
            throw std::runtime_error("Attempting to link non-existing components.");

        comp1->setLink(pin1, *comp2, pin2);
        comp2->setLink(pin2, *comp1, pin1);
    }

    void Circuit::simulate(std::size_t tick) {
        for (auto& [name, component] : components) {
            component->simulate(tick);
        }
    }

    void Circuit::dump() const {
        for (const auto& [name, component] : components) {
            std::cout << "Component " << name << ":" << std::endl;
            component->dump();
        }
    }
}
