/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** ComponentFactory
*/

#pragma once

#include "IComponent.hpp"
#include <memory>
#include <string>
#include <unordered_map>
#include <functional>

namespace nts {
    class ComponentFactory {
        public:
            static std::unique_ptr<IComponent> createComponent(const std::string& type);
        protected:
            static std::unordered_map<std::string, std::function<std::unique_ptr<IComponent>()>> componentCreators;
    };
}
