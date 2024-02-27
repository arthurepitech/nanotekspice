/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** AComponent
*/

#pragma once

#include "IComponent.hpp"
#include "Pins.hpp"
#include <map>
#include <vector>
#include <iostream>

namespace nts {

    class AComponent : public IComponent {
        public:
            AComponent(std::size_t nbPins, const std::string& type, Tristate state = Undefined);
            virtual ~AComponent() = default;

            void simulate(std::size_t tick) override;
            Tristate compute(std::size_t pin) override = 0;

            void setLink(std::size_t pin, IComponent &other, std::size_t otherPin) override;
            Tristate getPinState(std::size_t pin) const override;
            void setPinState(std::size_t pin, Tristate state) override;

            std::string getPinName(std::size_t pin) const override;
            void setPinName(std::size_t pin, const std::string& name) override;
            std::string getType() const override;

            void dump() const override;
            void dumpLinks() const override;

            std::size_t getOutputPin() const override;
            void UpdateOutputsPin();

            std::vector<std::shared_ptr<Pin>> _pins;
        protected:
            std::string _type;
            std::size_t _outputPin;
    };
}