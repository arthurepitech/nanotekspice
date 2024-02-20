/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** True
*/

#pragma once

#include "AComponent.hpp"

namespace nts {
    class Tru : public AComponent {
        public:
            Tru();
            ~Tru() override;
            Tristate compute(std::size_t pin) override;
    };
}
