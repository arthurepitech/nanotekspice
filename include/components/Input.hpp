/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Input
*/

#pragma once

#include "AComponent.hpp"

namespace nts {
    class Input : public AComponent {
        public:
            Input();
            ~Input() override;
            Tristate compute(std::size_t pin) override;
            void setValue(Tristate value);
            void simulate(std::size_t tick) override;
    };
}
