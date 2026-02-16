#include <iostream>
#include <limits>
#include "TrainContainer.h"
#include "WordCounter.h"

using namespace std;

void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Part 1: Train Management System
void part1Menu() {
    TrainContainer container;
    int choice;
    
    do {
        cout << "\n=== PART 1: TRAIN MANAGEMENT SYSTEM ===" << endl;
        cout << "1. Add new train" << endl;
        cout << "2. Display all trains" << endl;
        cout << "3. Sort trains by departure time" << endl;
        cout << "4. Search trains by destination" << endl;
        cout << "0. Back to main menu" << endl;
        cout << "Choose option: ";
        
        if (!(cin >> choice)) {
            clearInput();
            cout << "Invalid input. Please enter a number." << endl;
            continue;
        }
        
        try {
            switch (choice) {
                case 1: {
                    Train newTrain;
                    cin >> newTrain;
                    container.addTrain(newTrain);
                    cout << "Train added successfully!" << endl;
                    break;
                }
                
                case 2: {
                    container.displayAll();
                    break;
                }
                
                case 3: {
                    container.sortByTime();
                    container.displayAll();
                    break;
                }
                
                case 4: {
                    char destination[256];
                    cout << "Enter destination to search: ";
                    clearInput();
                    cin.getline(destination, 256);
                    container.searchByDestination(destination);
                    break;
                }
                
                case 0: {
                    cout << "Returning to main menu..." << endl;
                    break;
                }
                
                default: {
                    cout << "Invalid option." << endl;
                    break;
                }
            }
        } catch (const exception& e) {
            cerr << "Error: " << e.what() << endl;
        }
        
    } while (choice != 0);
}

// Part 2: Word Counter
void part2Menu() {
    WordCounter counter;
    int choice;
    char filename[256];
    
    do {
        cout << "\n=== PART 2: WORD COUNTER ===" << endl;
        cout << "1. Load text file" << endl;
        cout << "2. Count short words (≤ 4 letters)" << endl;
        cout << "3. Display final results" << endl;
        cout << "4. Change file" << endl;
        cout << "0. Back to main menu" << endl;
        cout << "Choose option: ";
        
        if (!(cin >> choice)) {
            clearInput();
            cout << "Invalid input. Please enter a number." << endl;
            continue;
        }
        
        try {
            switch (choice) {
                case 1: {
                    cout << "Enter filename: ";
                    clearInput();
                    cin.getline(filename, 256);
                    
                    if (counter.loadFromFile(filename)) {
                        cout << "File loaded. Use option 2 to count words." << endl;
                    }
                    break;
                }
                
                case 2: {
                    if (counter.getFilename().empty()) {
                        cout << "Please load a file first (option 1)." << endl;
                        break;
                    }
                    
                    int count = counter.countShortWords();
                    cout << "\nCounting complete! Found " << count 
                         << " short words." << endl;
                    break;
                }
                
                case 3: {
                    if (counter.getFilename().empty()) {
                        cout << "Please load a file first (option 1)." << endl;
                        break;
                    }
                    
                    counter.displayResults();
                    break;
                }
                
                case 4: {
                    cout << "Enter new filename: ";
                    clearInput();
                    cin.getline(filename, 256);
                    counter.setFilename(filename);
                    cout << "Filename changed to: " << filename << endl;
                    break;
                }
                
                case 0: {
                    cout << "Returning to main menu..." << endl;
                    break;
                }
                
                default: {
                    cout << "Invalid option." << endl;
                    break;
                }
            }
        } catch (const exception& e) {
            cerr << "Error: " << e.what() << endl;
        }
        
    } while (choice != 0);
}

int main() {
    int choice;
    
    cout << "========================================" << endl;
    cout << "   LABORATORY WORK #2 (VARIANT 7)" << endl;
    cout << "========================================" << endl;
    cout << "Student: [Your Name]" << endl;
    cout << "Group: [Your Group]" << endl;
    cout << "========================================" << endl;
    
    do {
        cout << "\n=== MAIN MENU ===" << endl;
        cout << "1. Part 1 - Train Management System" << endl;
        cout << "2. Part 2 - Word Counter (≤ 4 letters)" << endl;
        cout << "0. Exit" << endl;
        cout << "Choose option: ";
        
        if (!(cin >> choice)) {
            clearInput();
            cout << "Invalid input. Please enter a number." << endl;
            continue;
        }
        
        switch (choice) {
            case 1: 
                part1Menu(); 
                break;
            case 2: 
                part2Menu(); 
                break;
            case 0: 
                cout << "Exiting program. Goodbye!" << endl; 
                break;
            default: 
                cout << "Invalid option. Please try again." << endl;
        }
        
    } while (choice != 0);
    
    return 0;
}