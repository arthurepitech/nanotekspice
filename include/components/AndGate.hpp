/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** AndGate
*/

#pragma once

#include "AComponent.hpp"

namespace nts {
    class AndGate : public AComponent {
        public:
            AndGate();
            ~AndGate() override;
            Tristate compute(std::size_t pin) override;
            void simulate(std::size_t tick) override;
    };
}
