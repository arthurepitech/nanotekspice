/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** IComponent
*/

#pragma once

#include <cstddef>
#include <string>

namespace nts {

    enum Tristate {
        Undefined = (-true),
        True = true,
        False = false
    };

    class IComponent {
        public :
            virtual ~IComponent() = default;
            virtual void simulate(std::size_t tick) = 0;
            virtual nts::Tristate compute(std::size_t pin) = 0;
            virtual void setLink(std::size_t pin, nts::IComponent &other , std::size_t otherPin) = 0;
            virtual void getLink(std::size_t pin) const = 0;
            virtual void dump() const = 0;
            virtual std::string getType() const = 0;
            virtual void setPin(std::size_t pin, nts::Tristate state) = 0;
            virtual nts::Tristate getPin(std::size_t pin) const = 0;
    };
}
