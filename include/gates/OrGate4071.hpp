/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** OrGate4071
*/

#pragma once

#include "../components/AComponent.hpp"

namespace nts {
    class OrGate4071 : public AComponent {
        public:
            OrGate4071();
            ~OrGate4071() override;
            Tristate compute(std::size_t pin) override;
    };
}
