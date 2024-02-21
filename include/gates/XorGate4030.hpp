/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** XorGate4030
*/

#pragma once

#include "../components/AComponent.hpp"
#include "../components/XorGate.hpp"

namespace nts {
    class XorGate4030 : public AComponent {
        public:
            XorGate4030();
            ~XorGate4030() override;
            Tristate compute(std::size_t pin) override;
            void simulate(std::size_t tick) override;
        protected:
            XorGate _xor1;
            XorGate _xor2;
            XorGate _xor3;
            XorGate _xor4;
    };
}
