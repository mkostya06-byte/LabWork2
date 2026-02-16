#include "WordCounter.h"
#include <fstream>
#include <iostream>
#include <sstream>
#include <cctype>
#include <string>

WordCounter::WordCounter() : filename(""), shortWordCount(0) {
    std::cout << "WordCounter default constructor called" << std::endl;
}

WordCounter::WordCounter(const char* file) : filename(file), shortWordCount(0) {
    std::cout << "WordCounter parameterized constructor called" << std::endl;
}

WordCounter::~WordCounter() {
    std::cout << "WordCounter destructor called" << std::endl;
}

bool WordCounter::loadFromFile(const char* file) {
    std::ifstream inFile(file);
    if (!inFile.is_open()) {
        std::cerr << "Error: Cannot open file " << file << std::endl;
        return false;
    }

    filename = file;
    inFile.close();
    std::cout << "File " << file << " loaded successfully." << std::endl;
    return true;
}

int WordCounter::countShortWords() {
    if (filename.empty()) {
        throw std::runtime_error("No file loaded. Please load a file first.");
    }

    std::ifstream inFile(filename);
    if (!inFile.is_open()) {
        throw std::runtime_error("Cannot open file: " + filename);
    }

    shortWordCount = 0;
    std::string line;
    int lineNumber = 0;
    
    std::cout << "\nShort words found (≤ 4 letters):" << std::endl;
    std::cout << "=================================" << std::endl;
    
    while (std::getline(inFile, line)) {
        lineNumber++;
        std::stringstream ss(line);
        std::string word;
        
        while (ss >> word) {
            // Count only letters in the word
            int letterCount = 0;
            for (char c : word) {
                if (std::isalpha(static_cast<unsigned char>(c))) {
                    letterCount++;
                }
            }
            
            // If word has 1-4 letters, count it and display
            if (letterCount > 0 && letterCount <= 4) {
                shortWordCount++;
                std::cout << "  Line " << lineNumber << ": \"" << word 
                          << "\" (" << letterCount << " letters)" << std::endl;
            }
        }
    }
    
    inFile.close();
    return shortWordCount;
}

void WordCounter::displayResults() const {
    std::cout << "\n=== FINAL RESULTS ===" << std::endl;
    std::cout << "File analyzed: " << filename << std::endl;
    std::cout << "Total words with ≤ 4 letters: " << shortWordCount << std::endl;
}

void WordCounter::setFilename(const char* file) {
    filename = file;
}

std::string WordCounter::getFilename() const {
    return filename;
}