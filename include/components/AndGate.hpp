/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** AndGate
*/

#pragma once

#include "IComponent.hpp"

namespace nts {

    class AndGate : public IComponent {
        public:
            AndGate() = default;
            virtual ~AndGate() override = default;

            virtual void simulate(std::size_t tick) override;
            virtual Tristate compute(std::size_t pin) override;
            virtual void setLink(std::size_t pin, IComponent &other, std::size_t otherPin) override;
            virtual void dump() const override;
    };
}
