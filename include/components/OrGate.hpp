/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** OrGate
*/

#pragma once

#include "AComponent.hpp"

namespace nts {
    class OrGate : public AComponent {
        public:
            OrGate();
            ~OrGate() override;
            Tristate compute(std::size_t pin) override;
            void simulate(std::size_t tick) override;
    };
}
