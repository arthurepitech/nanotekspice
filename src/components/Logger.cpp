/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** Logger
*/

#include "../../include/components/Logger.hpp"

using namespace nts;

Logger::Logger() : AComponent(10, "logger"), _logFile("./log.bin", std::ios::app) {
    _outputPin = 9;
}

Logger::~Logger() {
    if(_logFile.is_open()) {
        _logFile.close();
    }
}

Tristate Logger::compute(std::size_t pin) {
    if (pin != 9) {
        std::cerr << "Logger: Invalid pin." << std::endl;
        return Undefined;
    }
    if (getPinState(10) == False) {
        char valueToLog = 0;
        for (int i = 1; i <= 8; ++i) {
            if (getPinState(i) == True)
                valueToLog |= (1 << (i - 1));
        }
        if (_previousClockState == False && getPinState(9) == True) {
            _logFile << valueToLog;
            _logFile.flush();
        }
    }
    _previousClockState = getPinState(9);
    return Undefined;
}
