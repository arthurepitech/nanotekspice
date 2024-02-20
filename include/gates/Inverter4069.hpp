/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Inverter4069
*/

#pragma once

#include "../components/AComponent.hpp"

namespace nts {
    class Inverter4069 : public AComponent {
        public:
            Inverter4069();
            ~Inverter4069() override;
            Tristate compute(std::size_t pin) override;
    };
}
