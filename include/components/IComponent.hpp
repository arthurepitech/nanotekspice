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
            virtual Tristate compute(std::size_t pin) = 0;

            virtual void setLink(std::size_t pin, IComponent &other , std::size_t otherPin) = 0;
            virtual Tristate getPinState(std::size_t pin) const = 0;
            virtual void setPinState(std::size_t pin, Tristate state) = 0;

            virtual std::string getPinName(std::size_t pin) const = 0;
            virtual void setPinName(std::size_t pin, const std::string& name) = 0;

            virtual std::string getType() const = 0;

            virtual void dump() const = 0;
            virtual void dumpLinks() const = 0;

            virtual std::size_t getOutputPin() const = 0;
    };
}
