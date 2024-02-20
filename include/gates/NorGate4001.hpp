/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** NorGate4001
*/

#pragma once

#include "../components/AComponent.hpp"

namespace nts {
    class NorGate4001 : public AComponent {
        public:
            NorGate4001();
            ~NorGate4001() override;
            Tristate compute(std::size_t pin) override;
    };
}
