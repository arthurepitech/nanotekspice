/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** NotGate
*/

#pragma once

#include "AComponent.hpp"

namespace nts {
    class NotGate : public AComponent {
        public:
            NotGate();
            ~NotGate() override;
            Tristate compute(std::size_t pin) override;
            void simulate(std::size_t tick) override;
    };
}
