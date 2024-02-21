/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** runCommandLoop
*/

#include <iostream>
#include "../include/Circuit.hpp"

void changeValue(const std::string& command, nts::Circuit& circuit) {
    std::string name, value;
    size_t pos = command.find('=');

    if (pos != std::string::npos && pos > 0 && pos < command.size() - 1) {
        name = command.substr(0, pos);
        value = command.substr(pos + 1);
    }
    if (circuit.getComponent(name)->getType() == "clock"
        || circuit.getComponent(name)->getType() == "output"
        || circuit.getComponent(name)->getType() == "true"
        || circuit.getComponent(name)->getType() == "false"){
    } else if (value == "0" || value == "1" || value == "U") {
        circuit.setValue(name, value);
    } else {
        std::cout << "Invalid value" << std::endl;
    }
}

bool isCommand(const std::string& command, nts::Circuit& circuit) {
    std::string name, value;
    size_t pos = command.find('=');

    if (pos != std::string::npos && pos > 0 && pos < command.size() - 1) {
        name = command.substr(0, pos);
        value = command.substr(pos + 1);
    }
    if (circuit.isComponent(name))
        return true;
    return false;
}

void runCommandLoop(nts::Circuit& circuit) {
    std::string command;
    while (true) {
        std::cout << "> ";
        if (circuit._start_with_command_file == true && circuit._it_command < circuit._number_of_command) {
            command = circuit._command_file[circuit._it_command];
            circuit._it_command++;
        } else {
            std::getline(std::cin, command);
        }

        if (command == "exit" || std::cin.eof()) {
            break;
        } else if (command == "simulate") {
            circuit.simulate(1);
        } else if (command == "display") {
            circuit.display();
        } else if (command == "dump") {
            circuit.dump();
        } else if (command == "loop") {
            circuit.loop();
        } else if (isCommand(command, circuit)) {
            changeValue(command, circuit);
        } else {
            continue;
        }
    }
}
