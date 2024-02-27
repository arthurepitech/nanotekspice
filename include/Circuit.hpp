/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Circuit
*/

#pragma once

#include "components/IComponent.hpp"
#include "components/AComponent.hpp"
#include "components/Pins.hpp"
#include <string>
#include <memory>
#include <unordered_map>

namespace nts {

    class Circuit {
        public:
            Circuit() = default;
            void addComponent(const std::string& name, std::unique_ptr<IComponent> component);
            IComponent* getComponent(const std::string& name) const;
            void createLink(const std::string& name1, std::size_t pin1, const std::string& name2, std::size_t pin2);
            void simulate(std::size_t tick);
            void dump() const;
            void addTick(std::size_t tick);
            std::size_t getTick() const;
            std::vector<std::pair<std::string, nts::Tristate>> getInputStates() const;
            std::vector<std::pair<std::string, nts::Tristate>> getOutputStates() const;
            void display() const;
            void loop();
            bool isComponent(const std::string& name) const;
            void addPinToChangeAtNextSimulate(const std::string& name, const std::string& value);
            void setValue(const std::string& name, const std::string& value);

        protected:
            std::map<std::string, std::string> _to_change_at_next_simulate;
            std::map<std::string, std::unique_ptr<IComponent>> _components;
            std::size_t _tick = 0;
    };
}