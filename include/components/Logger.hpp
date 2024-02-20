/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Logger
*/

#pragma once

#include "AComponent.hpp"
#include <fstream>

namespace nts {
    class Logger : public AComponent {
        public:
            Logger();
            ~Logger() override;
            Tristate compute(std::size_t pin) override;
        private:
            std::ofstream _logFile;
            Tristate _previousClockState = Undefined;
    };

}
