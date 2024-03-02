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
    setPinName(1, "input");
    setPinName(2, "input");
    setPinName(3, "input");
    setPinName(4, "input");
    setPinName(5, "input");
    setPinName(6, "input");
    setPinName(7, "input");
    setPinName(8, "input");
    setPinName(9, "clock");
    setPinName(10, "input");
}

Logger::~Logger() {
    if (_logFile.is_open()) {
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
            _logFile << valueToLog << std::endl;
            _logFile.flush();
        }
    }
    _previousClockState = getPinState(9);
    return Undefined;
}
