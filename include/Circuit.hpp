/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Circuit
*/

#pragma once

#include "components/IComponent.hpp"
#include "components/AComponent.hpp"
#include <string>
#include <memory>
#include <unordered_map>

namespace nts {

    class Circuit {
        public:
            Circuit() = default;
            void addComponent(const std::string& name, std::unique_ptr<nts::IComponent> component);
            AComponent* getComponent(const std::string& name) const;
            void createLink(const std::string& name1, std::size_t pin1, const std::string& name2, std::size_t pin2);
            void simulate(std::size_t tick);
            void dump() const;
            void addTick(std::size_t tick);
            std::size_t getTick() const;
            std::vector<nts::IComponent*> getInputs() const;
            std::vector<nts::IComponent*> getOutputs() const;
        private:
            std::unordered_map<std::string, std::unique_ptr<IComponent>> components;
            std::size_t _tick = 0;
    };
}