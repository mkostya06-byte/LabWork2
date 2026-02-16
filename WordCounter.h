#ifndef WORDCOUNTER_H
#define WORDCOUNTER_H

#include <string>
#include <vector>

class WordCounter {
private:
    std::string filename;
    int shortWordCount;

public:
    WordCounter();
    WordCounter(const char* file);
    ~WordCounter();

    bool loadFromFile(const char* file);
    int countShortWords();
    void displayResults() const;
    void setFilename(const char* file);
    std::string getFilename() const;
};

#endif