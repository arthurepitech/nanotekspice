/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** NandGate4011
*/

#pragma once

#include "../components/AComponent.hpp"

namespace nts {
    class NandGate4011 : public AComponent {
        public:
            NandGate4011();
            ~NandGate4011() override;
            Tristate compute(std::size_t pin) override;
    };
}
