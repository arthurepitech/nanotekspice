/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Output
*/

#pragma once

#include "AComponent.hpp"

namespace nts {
    class Output : public AComponent {
        public:
            Output();
            ~Output() override;
            Tristate compute(std::size_t pin) override;
            void setValue(Tristate value);
            void simulate(std::size_t tick) override;
    };
}
