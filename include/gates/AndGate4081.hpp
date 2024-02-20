/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** AndGate4081
*/

#pragma once

#include "../components/AComponent.hpp"
#include "../components/AndGate.hpp"

namespace nts {
    class AndGate4081 : public AComponent {
        public:
            AndGate4081();
            ~AndGate4081() override;
            Tristate compute(std::size_t pin) override;
            void simulate(std::size_t tick) override;
        protected:
            AndGate _and1;
            AndGate _and2;
            AndGate _and3;
            AndGate _and4;
    };
}
