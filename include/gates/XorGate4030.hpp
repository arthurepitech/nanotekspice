/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** XorGate4030
*/

#pragma once

#include "../components/AComponent.hpp"

namespace nts {
    class XorGate4030 : public AComponent {
        public:
            XorGate4030();
            ~XorGate4030() override;
            Tristate compute(std::size_t pin) override;
    };
}
