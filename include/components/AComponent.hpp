/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** AComponent
*/

#pragma once

#include "IComponent.hpp"
#include <map>
#include <vector>
#include <iostream>

namespace nts {

    class AComponent : public IComponent {
        public:
            AComponent(std::size_t nbPins);
            AComponent(std::size_t nbPins, Tristate state);
            void simulate(std::size_t tick) override;
            Tristate compute(std::size_t pin) override = 0;
            void setLink(std::size_t pin, IComponent &other, std::size_t otherPin) override;
            void setLink(std::size_t pin, AComponent &other, std::size_t otherPin);
            void getLink(std::size_t pin) const override;
            void dump() const override;
            void dumpLinks() const;
            void setPin(std::size_t pin, Tristate state) override;
            Tristate getPin(std::size_t pin) const override;
            bool isLinked(std::size_t pin) const;
            std::string getType() const override;
            void updateLinkedPins(Tristate newState);
            void updateLinkedPins(Tristate newState, std::size_t which_pin);

        protected:
            std::map<std::size_t, std::pair<IComponent *, std::size_t>> _links;
            std::vector<Tristate> _pins;
            std::size_t _outputPin;
            std::string _type;
    };
}
