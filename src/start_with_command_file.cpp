/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** start_with_command_file
*/

#include "../include/Circuit.hpp"
#include <fstream>

using namespace nts;

void Circuit::get_command_files(const char* commandfile_path) {
    std::ifstream file(commandfile_path);
    if (!file) {
        std::cerr << "Error: Could not open command file " << commandfile_path << std::endl;
        exit(84);
    }
    _start_with_command_file = true;
    std::string line;
    while (std::getline(file, line)) {
        _command_file.push_back(line);
        _number_of_command++;
    }
}
