/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Pins
*/

#include "../../include/components/Pins.hpp"
#include <iostream>
#include <algorithm>

namespace nts {

    Pin::Pin(Tristate state, std::string name)
        : _name(name), _state(state) {
    }

    void Pin::connect(std::shared_ptr<Pin> other) {
        std::vector<std::string> names;
        for (auto& weak_ptr : _connections) {
            if (auto shared_ptr = weak_ptr.lock()) {
                names.push_back(shared_ptr->getName());
            }
        }
        if (std::find(names.begin(), names.end(), other->getName()) == names.end()) {
            other->updateState(_state);
            _connections.push_back(other);
            other->_connections.push_back(shared_from_this());
        }
    }

    void Pin::updateState(Tristate newState) {
        if (_state != newState) {
            _state = newState;
            _notifyConnections(newState);
        }
    }

    Tristate Pin::getState() const {
        return _state;
    }

    void Pin::setState(Tristate state) {
        _state = state;
    }

    void Pin::_notifyConnections(Tristate newState) {
        for (auto& weak_ptr : _connections) {
            if (auto shared_ptr = weak_ptr.lock()) {
                shared_ptr->updateState(newState);
            }
        }
    }

    std::vector<std::weak_ptr<Pin>> Pin::getConnections() const {
        return _connections;
    }

    std::string Pin::getName() const {
        return _name;
    }

    void Pin::setName(const std::string& name) {
        _name = name;
    }
}
