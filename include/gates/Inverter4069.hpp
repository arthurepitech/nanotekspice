/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Inverter4069
*/

#pragma once

#include "../components/AComponent.hpp"
#include "../components/NotGate.hpp"

namespace nts {
    class Inverter4069 : public AComponent {
        public:
            Inverter4069();
            ~Inverter4069() override;
            Tristate compute(std::size_t pin) override;
            void simulate(std::size_t tick) override;
        protected:
            NotGate _not1;
            NotGate _not2;
            NotGate _not3;
            NotGate _not4;
            NotGate _not5;
            NotGate _not6;
    };
}
