/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** NorGate4001
*/

#pragma once

#include "../components/AComponent.hpp"
#include "../components/OrGate.hpp"

namespace nts {
    class NorGate4001 : public AComponent {
        public:
            NorGate4001();
            ~NorGate4001() override;
            Tristate compute(std::size_t pin) override;
            void simulate(std::size_t tick) override;
        protected:
            OrGate _or1;
            OrGate _or2;
            OrGate _or3;
            OrGate _or4;
    };
}
