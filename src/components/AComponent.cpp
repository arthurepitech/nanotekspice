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
        _outputPin = 0;
    }

    AComponent::AComponent(std::size_t nbPins, Tristate state)
        : _pins(nbPins, state) {
    }

    void AComponent::simulate(std::size_t tick) {
        for (std::size_t i = 0; i < tick; i++) {
            Tristate result = compute(_outputPin);
            updateLinkedPins(result, _outputPin);
        }
    }

    void AComponent::setLink(std::size_t pin, IComponent &other, std::size_t otherPin) {
        if (pin > 0 && pin <= _pins.size()) {
            _links[pin - 1] = std::make_pair(&other, otherPin);
        } else {
            throw std::out_of_range("Pin out of range");
        }
    }

    void AComponent::setLink(std::size_t pin, AComponent &other, std::size_t otherPin) {
        if (pin > 0 && pin <= _pins.size()) {
            _links[pin - 1] = std::make_pair(&other, otherPin);
            other.setLink(otherPin, *this, pin);
        } else {
            throw std::out_of_range("Pin out of range");
        }
    }

    void AComponent::getLink(std::size_t pin) const {
        if (_links.find(pin) != _links.end()) {
            std::cout << "Pin " << pin << " is linked to ";
            _links.at(pin).first->dump();
        }
    }

    void AComponent::dump() const {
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

    void AComponent::dumpLinks() const {
        for (const auto& [pin, link] : _links) {
            std::cout << "Pin " << pin << " is linked to ";
            link.first->dump();
        }
    }

    void AComponent::setPin(std::size_t pin, Tristate state) {
        if (pin > 0 && pin <= _pins.size()) {
            _pins[pin - 1] = state;
            if (isLinked(pin))
                updateLinkedPins(state, pin);
        } else {
            throw std::out_of_range("Pin out of range");
        }
    }

    Tristate AComponent::getPin(std::size_t pin) const {
        if (pin > 0 && pin <= _pins.size())
            return _pins[pin - 1];
        else
            throw std::out_of_range("Pin out of range");
    }

    bool AComponent::isLinked(std::size_t pin) const {
        return _links.find(pin) != _links.end();
    }

    std::string AComponent::getType() const {
        return _type;
    }

    void AComponent::updateLinkedPins(Tristate newState) {
        for (auto& [pin, link] : _links) {
            auto linkedComponent = dynamic_cast<IComponent*>(link.first);
            if (linkedComponent->getPin(link.second) != newState)
                linkedComponent->setPin(link.second, newState);
        }
    }

    void AComponent::updateLinkedPins(Tristate newState, std::size_t which_pin) {
        for (auto& [pin, link] : _links) {
            if (pin == which_pin - 1) {
                auto linkedComponent = dynamic_cast<IComponent*>(link.first);
                if (linkedComponent->getPin(link.second) != newState)
                    linkedComponent->setPin(link.second, newState);
            }
        }
    }

}
