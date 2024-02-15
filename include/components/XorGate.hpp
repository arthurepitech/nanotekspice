/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** XorGate
*/

#pragma once

#include "AComponent.hpp"

namespace nts {
    class XorGate : public AComponent {
        public:
            XorGate();
            ~XorGate() override;
            Tristate compute(std::size_t pin) override;
            void simulate(std::size_t tick) override;
    };
}
