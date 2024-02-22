/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** NandGate4011
*/

#pragma once

#include "../components/AComponent.hpp"
#include "../components/AndGate.hpp"

namespace nts {
    class NandGate4011 : public AComponent {
        public:
            NandGate4011();
            ~NandGate4011() override;
            Tristate compute(std::size_t pin) override;
            void simulate(std::size_t tick) override;
        protected:
            AndGate _and1;
            AndGate _and2;
            AndGate _and3;
            AndGate _and4;
    };
}
