/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** ComponentFactory
*/


#include "../../include/components/ComponentFactory.hpp"
#include "../../include/components/AndGate.hpp"
#include "../../include/components/OrGate.hpp"
#include "../../include/components/XorGate.hpp"
#include "../../include/components/NotGate.hpp"
#include "../../include/components/Input.hpp"
#include "../../include/components/Output.hpp"
#include "../../include/components/Clock.hpp"
#include "../../include/components/True.hpp"
#include "../../include/components/False.hpp"
#include "../../include/components/Logger.hpp"
// #include "../../include/components/NorGate4001.hpp"
// #include "../../include/components/NandGate4011.hpp"
// #include "../../include/components/XorGate4030.hpp"
// #include "../../include/components/Inverter4069.hpp"
// #include "../../include/components/OrGate4071.hpp"
// #include "../../include/components/AndGate4081.hpp"

namespace nts {
    std::unordered_map<std::string, std::function<std::unique_ptr<IComponent>()>> ComponentFactory::componentCreators = {
        {"and", []() { return std::make_unique<AndGate>(); }},
        {"or", []() { return std::make_unique<OrGate>(); }},
        {"xor", []() { return std::make_unique<XorGate>(); }},
        {"not", []() { return std::make_unique<NotGate>(); }},
        {"input", []() { return std::make_unique<Input>(); }},
        {"output", []() { return std::make_unique<Output>(); }},
        {"clock", []() { return std::make_unique<Clock>(); }},
        {"true", []() { return std::make_unique<Tru>(); }},
        {"false", []() { return std::make_unique<Fals>(); }},
        {"logger", []() { return std::make_unique<Logger>(); }},
        // {"4001", []() { return std::make_unique<NorGate4001>(); }},
        // {"4011", []() { return std::make_unique<NandGate4011>(); }},
        // {"4030", []() { return std::make_unique<XorGate4030>(); }},
        // {"4069", []() { return std::make_unique<Inverter4069>(); }},
        // {"4071", []() { return std::make_unique<OrGate4071>(); }},
        // {"4081", []() { return std::make_unique<AndGate4081>(); }},
    };

    std::unique_ptr<IComponent> ComponentFactory::createComponent(const std::string& type) {
        auto it = componentCreators.find(type);
        if (it != componentCreators.end()) {
            return it->second();
        } else {
            throw std::runtime_error("Component type " + type + " not recognized.");
        }
    }
}
