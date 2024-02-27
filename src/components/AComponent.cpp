/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** AComponent
*/

#include "../../include/components/AComponent.hpp"

namespace nts {

    AComponent::AComponent(std::size_t nbPins, const std::string& type, Tristate state) : _type(type) {
        for (std::size_t i = 0; i < nbPins; ++i) {
            _pins.push_back(std::make_shared<Pin>(state));
        }
    }

    void AComponent::simulate(std::size_t tick) {
        for (std::size_t i = 0; i < tick; i++) {
            compute(_outputPin);
        }
    }

    void AComponent::setLink(std::size_t pin, IComponent &other, std::size_t otherPin) {
        auto& otherPinRef = dynamic_cast<AComponent&>(other)._pins.at(otherPin - 1);
        if (pin > 0 && pin <= _pins.size() && otherPinRef) {
            _pins[pin - 1]->connect(otherPinRef);
        } else {
            throw std::out_of_range("Pin number out of range");
        }
    }

    Tristate AComponent::getPinState(std::size_t pin) const {
        if (pin > 0 && pin <= _pins.size()) {
            return _pins[pin - 1]->getState();
        } else {
            throw std::out_of_range("Pin number out of range");
        }
    }

    void AComponent::setPinState(std::size_t pin, Tristate state) {
        if (pin > 0 && pin <= _pins.size()) {
            _pins[pin - 1]->updateState(state);
        } else {
            throw std::out_of_range("Pin number out of range");
        }
    }

    std::string AComponent::getPinName(std::size_t pin) const {
        if (pin > 0 && pin <= _pins.size()) {
            return _pins[pin - 1]->getName();
        } else {
            throw std::out_of_range("Pin number out of range");
        }
    }

    void AComponent::setPinName(std::size_t pin, const std::string& name) {
        if (pin > 0 && pin <= _pins.size()) {
            _pins[pin - 1]->setName(name);
        } else {
            throw std::out_of_range("Pin number out of range");
        }
    }

    std::string AComponent::getType() const {
        return _type;
    }

    void AComponent::dump() const {
        std::cout << "Component of type " << _type << " has pins with states:" << std::endl;
        for (const auto& pin : _pins) {
            std::cout << "\t" << (pin->getState() == True ? "True" : pin->getState() == False ? "False" : "Undefined") << std::endl;
        }
        std::cout << std::endl;
    }

    void AComponent::dumpLinks() const {
        std::cout << "Component " << _type << " links:" << std::endl;
        for (std::size_t i = 0; i < _pins.size(); ++i) {
            auto pin = _pins[i];
            std::vector<std::weak_ptr<Pin>> connections = pin->getConnections(); // Hypothétique
            for (auto& weak_ptr : connections) {
                if (auto shared_ptr = weak_ptr.lock())
                    std::cout << " Pin " << i+1 << " is connected to a pin on another component" << std::endl;
            }
        }
    }

    std::size_t AComponent::getOutputPin() const {
        return _outputPin;
    }

    void AComponent::UpdateOutputsPin() {
        for (std::size_t i = 0; i < _pins.size(); i++) {
            if (_pins[i]->getName() == "out" || _pins[i]->getName() == "output") {
                _pins[i]->setState(compute(i + 1));
            }
        }
    }
}