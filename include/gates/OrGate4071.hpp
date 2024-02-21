/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** OrGate4071
*/

#pragma once

#include "../components/AComponent.hpp"
#include "../components/OrGate.hpp"

namespace nts {
    class OrGate4071 : public AComponent {
        public:
            OrGate4071();
            ~OrGate4071() override;
            Tristate compute(std::size_t pin) override;
            void simulate(std::size_t tick) override;
        protected:
            OrGate _or1;
            OrGate _or2;
            OrGate _or3;
            OrGate _or4;
    };
}
