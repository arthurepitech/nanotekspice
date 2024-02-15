/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Clock
*/

#pragma once

#include "AComponent.hpp"

namespace nts {
    class Clock : public AComponent {
        public:
            Clock();
            ~Clock() override;
            Tristate compute(std::size_t pin) override;
            void simulate(std::size_t tick) override;
    };
}
