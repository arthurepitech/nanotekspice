/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** False
*/

#pragma once

#include "AComponent.hpp"

namespace nts {
    class Fals : public AComponent {
        public:
            Fals();
            ~Fals() override;
            Tristate compute(std::size_t pin) override;
    };
}
