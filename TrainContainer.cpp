#include "TrainContainer.h"
#include <iostream>
#include <algorithm>

TrainContainer::TrainContainer() : size(0), capacity(10) {
    trains = new Train[capacity];
    std::cout << "TrainContainer default constructor called" << std::endl;
}

TrainContainer::TrainContainer(const TrainContainer& other) 
    : size(other.size), capacity(other.capacity) {
    trains = new Train[capacity];
    for (int i = 0; i < size; i++) {
        trains[i] = other.trains[i];
    }
    std::cout << "TrainContainer copy constructor called" << std::endl;
}

TrainContainer::~TrainContainer() {
    delete[] trains;
    std::cout << "TrainContainer destructor called" << std::endl;
}

void TrainContainer::resize() {
    capacity *= 2;
    Train* newTrains = new Train[capacity];
    for (int i = 0; i < size; i++) {
        newTrains[i] = trains[i];
    }
    delete[] trains;
    trains = newTrains;
}

void TrainContainer::addTrain(const Train& train) {
    if (size >= capacity) {
        resize();
    }
    trains[size++] = train;
}

void TrainContainer::sortByTime() {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (trains[j + 1] < trains[j]) {
                Train temp = trains[j];
                trains[j] = trains[j + 1];
                trains[j + 1] = temp;
            }
        }
    }
    std::cout << "Trains sorted by departure time." << std::endl;
}

void TrainContainer::searchByDestination(const char* dest) const {
    bool found = false;
    std::cout << "\nTrains to " << dest << ":" << std::endl;
    
    for (int i = 0; i < size; i++) {
        if (strcmp(trains[i].getDestination(), dest) == 0) {
            std::cout << trains[i] << std::endl;
            found = true;
        }
    }
    
    if (!found) {
        std::cout << "No trains found to " << dest << std::endl;
    }
}

void TrainContainer::displayAll() const {
    if (size == 0) {
        std::cout << "No trains in the system." << std::endl;
        return;
    }
    
    std::cout << "\n=== All Trains ===" << std::endl;
    for (int i = 0; i < size; i++) {
        std::cout << i + 1 << ". " << trains[i] << std::endl;
    }
}

TrainContainer& TrainContainer::operator=(const TrainContainer& other) {
    if (this != &other) {
        delete[] trains;
        size = other.size;
        capacity = other.capacity;
        trains = new Train[capacity];
        for (int i = 0; i < size; i++) {
            trains[i] = other.trains[i];
        }
    }
    return *this;
}