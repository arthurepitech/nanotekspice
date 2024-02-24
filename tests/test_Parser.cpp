/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** test_Parser
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/Parser.hpp"
#include "../include/Circuit.hpp"
#include "../include/ErrorManager.hpp"
#include <fstream>
#include <cstdio>

// Helper function to create a temporary file with content
std::string createTempFile(const std::string& content, const std::string& extension = ".nts") {
    std::string filename = std::tmpnam(nullptr) + extension; // In actual use, prefer a more secure temp file creation method
    std::ofstream out(filename);
    out << content;
    out.close();
    return filename;
}

// Helper function to remove a file
void removeTempFile(const std::string& filename) {
    std::remove(filename.c_str());
}

// Successful parsing test
Test(Parser, SuccessfulParse) {
    nts::Circuit circuit;
    ErrorManager errorManager;
    Parser parser(circuit, errorManager);
    std::string fileContent = 
        "# This is a comment\n"
        ".chipsets:\n"
        "input i0\n"
        "output s\n"
        ".links:\n"
        "i0:1 s:1\n";
    std::string tempFileName = createTempFile(fileContent);
    
    parser.parseFile(tempFileName);
    removeTempFile(tempFileName);
    
    cr_expect(errorManager.hasErrors() == false, "There should be no errors.");
}

// File not found test
Test(Parser, FileNotFound) {
    nts::Circuit circuit;
    ErrorManager errorManager;
    Parser parser(circuit, errorManager);

    parser.parseFile("nonexistent_file.nts");
    
    cr_expect(errorManager.hasErrors() == true, "Error should be reported for non-existent file.");
}

// Wrong file extension test
Test(Parser, WrongFileExtension) {
    nts::Circuit circuit;
    ErrorManager errorManager;
    Parser parser(circuit, errorManager);
    std::string tempFileName = createTempFile("", ".txt");
    
    parser.parseFile(tempFileName);
    removeTempFile(tempFileName);
    
    cr_expect(errorManager.hasErrors() == true, "Error should be reported for wrong file extension.");
}

// Duplicate component name test
Test(Parser, DuplicateComponentName) {
    nts::Circuit circuit;
    ErrorManager errorManager;
    Parser parser(circuit, errorManager);
    std::string fileContent = 
        ".chipsets:\n"
        "input i0\n"
        "input i0\n"; // Duplicate name
    std::string tempFileName = createTempFile(fileContent);
    
    parser.parseFile(tempFileName);
    removeTempFile(tempFileName);
    
    cr_expect(errorManager.hasErrors() == true, "Error should be reported for duplicate component name.");
}

// Invalid line format in chipsets and links
Test(Parser, InvalidLineFormat) {
    nts::Circuit circuit;
    ErrorManager errorManager;
    Parser parser(circuit, errorManager);
    std::string fileContent = 
        ".chipsets:\n"
        "invalid chipset line\n"
        ".links:\n"
        "invalid link line\n";
    std::string tempFileName = createTempFile(fileContent);
    
    parser.parseFile(tempFileName);
    removeTempFile(tempFileName);
    
    cr_expect(errorManager.hasErrors() == true, "Error should be reported for invalid line format.");
}

// Link to nonexistent component
Test(Parser, LinkToNonexistentComponent) {
    nts::Circuit circuit;
    ErrorManager errorManager;
    Parser parser(circuit, errorManager);
    std::string fileContent = 
        ".chipsets:\n"
        "input i0\n"
        ".links:\n"
        "i0:1 s:1\n"; // 's' does not exist
    std::string tempFileName = createTempFile(fileContent);
    
    parser.parseFile(tempFileName);
    removeTempFile(tempFileName);
    
    cr_expect(errorManager.hasErrors() == true, "Error should be reported for linking to a nonexistent component.");
}
