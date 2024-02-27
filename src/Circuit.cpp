/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Circuit
*/

#include "../include/Circuit.hpp"
#include <iostream>
#include <exception>
#include <csignal>
#include <thread>

namespace nts {

    void Circuit::addComponent(const std::string& name, std::unique_ptr<IComponent> component) {
        if (_components.find(name) != _components.end())
            throw std::runtime_error("Component name '" + name + "' is already used.");
        _components[name] = std::move(component);
    }

    IComponent* Circuit::getComponent(const std::string& name) const {
        auto it = this->_components.find(name);
        if (it != _components.end()) {
            return dynamic_cast<IComponent*>(it->second.get());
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
    }

    void Circuit::simulate(std::size_t tick) {
        addTick(tick);
        for (auto& [name, component] : _components) {
            if (_to_change_at_next_simulate.find(name) != _to_change_at_next_simulate.end()) {
                component->setPinState(1, _to_change_at_next_simulate[name] == "1" ? True : (_to_change_at_next_simulate[name] == "0" ? False : Undefined));
                _to_change_at_next_simulate.erase(name);
                continue;
            }
            component->simulate(tick);
        }

    }

    void Circuit::dump() const {
        for (const auto& [name, component] : _components) {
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

    std::vector<std::pair<std::string, Tristate>> Circuit::getInputStates() const {
        std::vector<std::pair<std::string, Tristate>> inputs;
        for (const auto& [name, component] : _components) {
            if (dynamic_cast<AComponent*>(component.get())->getType() == "input"
                || dynamic_cast<AComponent*>(component.get())->getType() == "clock") {
                auto state = dynamic_cast<AComponent*>(component.get())->getPinState(1);
                inputs.emplace_back(name, state);
            }
        }
        return inputs;
    }

    std::vector<std::pair<std::string, Tristate>> Circuit::getOutputStates() const {
        std::vector<std::pair<std::string, Tristate>> outputs;
        for (const auto& [name, component] : _components) {
            for (std::size_t i = 1; i <= dynamic_cast<AComponent*>(component.get())->_pins.size(); i++) {
                if (dynamic_cast<AComponent*>(component.get())->getPinName(i) == "out") {
                    dynamic_cast<AComponent*>(component.get())->UpdateOutputsPin();
                    auto state = dynamic_cast<AComponent*>(component.get())->getPinState(i);
                    outputs.emplace_back(name, state);
                }
                if (dynamic_cast<AComponent*>(component.get())->getPinName(i) == "output") {
                    dynamic_cast<AComponent*>(component.get())->UpdateOutputsPin();
                }
            }
        }
        return outputs;
    }

    void Circuit::display() const {
        std::cout << "tick: " << getTick() << std::endl;

        auto inputs = getInputStates();
        std::cout << "input(s):" << std::endl;
        for (const auto& [name, state] : inputs)
            std::cout << "  "  << name << ": " << (state == nts::True ? "1" : (state == nts::False ? "0" : "U")) << std::endl;

        auto outputs = getOutputStates();
        std::cout << "output(s):" << std::endl;
        for (const auto& [name, state] : outputs)
            std::cout << "  " << name << ": " << (state == nts::True ? "1" : (state == nts::False ? "0" : "U")) << std::endl;
    }


    void Circuit::loop() {
        std::signal(SIGINT, [](int) {
            std::cout << "Exiting loop" << std::endl;
            std::exit(130);
        });

        while (true) {
            simulate(1);
            display();
            std::this_thread::sleep_for(std::chrono::milliseconds(100));
        }
    }

    bool Circuit::isComponent(const std::string& name) const {
        if (_components.find(name) != _components.end())
            return true;
        return false;
    }

    void Circuit::addPinToChangeAtNextSimulate(const std::string& name, const std::string& value) {
        if (isComponent(name))
            _to_change_at_next_simulate[name] = value;
    }

    void Circuit::setValue(const std::string& name, const std::string& value) {
        auto component = getComponent(name);
        if (component == nullptr)
            throw std::runtime_error("Component " + name + " not found.");
        component->setPinState(1, value == "1" ? True : (value == "0" ? False : Undefined));
    }

}
