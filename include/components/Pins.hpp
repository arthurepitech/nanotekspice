/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Pins
*/

#pragma once

#include "IComponent.hpp"
#include <memory>
#include <vector>

namespace nts {

    class Pin : public std::enable_shared_from_this<Pin>{
        public:
            Pin(Tristate state = Undefined, std::string name = "undefined");
            void connect(std::shared_ptr<Pin> other);
            void updateState(Tristate newState);
            Tristate getState() const;
            void setState(Tristate state);
            std::vector<std::weak_ptr<Pin>> getConnections() const;
            std::string getName() const;
            void setName(const std::string& name);

        private:
            std::string _name;
            Tristate _state;
            std::vector<std::weak_ptr<Pin>> _connections;
            void _notifyConnections(Tristate newState);
    };
}
