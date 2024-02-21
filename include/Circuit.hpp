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
            void setValue(const std::string& name, const std::string& value);

            void get_command_files(const char* commandfile_path);
            bool _start_with_command_file = false;
            std::vector<std::string> _command_file = {};
            std::size_t _number_of_command = 0;
            std::size_t _it_command = 0;
        protected:
            std::map<std::string, std::unique_ptr<IComponent>> _components;
            std::size_t _tick = 0;
    };
}