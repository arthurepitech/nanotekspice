/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** AComponent
*/

#include "../../include/components/AComponent.hpp"

#include <iostream>
#include <typeinfo>

namespace nts {

    AComponent::AComponent(std::size_t nbPins)
        : _pins(nbPins, Tristate::Undefined) {
    }

    AComponent::~AComponent() {
    }

    void AComponent::setLink(std::size_t pin, IComponent &other, std::size_t otherPin) {
        if (pin > 0 && pin <= _pins.size())
            _links[pin] = std::make_pair(&other, otherPin);
        else
            throw std::out_of_range("Pin out of range");
    }

    void AComponent::dump() const {
        std::cout << "Component " << typeid(*this).name() << std::endl;
        for (std::size_t i = 0; i < _pins.size(); ++i) {
            std::cout << " Pin " << i + 1 << ": ";
            switch (_pins[i]) {
                case Tristate::True:
                    std::cout << "True";
                    break;
                case Tristate::False:
                    std::cout << "False";
                    break;
                default:
                    std::cout << "Undefined";
                    break;
            }
            std::cout << std::endl;
        }
    }

}
