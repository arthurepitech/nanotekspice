/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** OrGate
*/

#pragma once
#include "IComponent.hpp"

namespace nts {

    class OrGate : public IComponent {
        public:
            OrGate() = default;
            virtual ~OrGate() override = default;

            virtual void simulate(std::size_t tick) override;
            virtual Tristate compute(std::size_t pin) override;
            virtual void setLink(std::size_t pin, IComponent &other, std::size_t otherPin) override;
            virtual void dump() const override;
    };
}
