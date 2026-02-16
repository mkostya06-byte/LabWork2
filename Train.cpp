#include "Train.h"
#include <cstring>
#include <iostream>

Train::Train() : trainNumber(0) {
    destination = new char[1];
    destination[0] = '\0';
    std::cout << "Train default constructor called" << std::endl;
}

Train::Train(const char* dest, int number, const Time& time) 
    : trainNumber(number), departureTime(time) {
    destination = new char[strlen(dest) + 1];
    strcpy(destination, dest);
    std::cout << "Train parameterized constructor called" << std::endl;
}

Train::Train(const Train& other) 
    : trainNumber(other.trainNumber), departureTime(other.departureTime) {
    destination = new char[strlen(other.destination) + 1];
    strcpy(destination, other.destination);
    std::cout << "Train copy constructor called" << std::endl;
}

Train::~Train() {
    delete[] destination;
    std::cout << "Train destructor called" << std::endl;
}

const char* Train::getDestination() const { return destination; }
int Train::getTrainNumber() const { return trainNumber; }
Time Train::getDepartureTime() const { return departureTime; }

void Train::setDestination(const char* dest) {
    delete[] destination;
    destination = new char[strlen(dest) + 1];
    strcpy(destination, dest);
}

void Train::setTrainNumber(int number) { trainNumber = number; }
void Train::setDepartureTime(const Time& time) { departureTime = time; }

Train& Train::operator=(const Train& other) {
    if (this != &other) {
        delete[] destination;
        destination = new char[strlen(other.destination) + 1];
        strcpy(destination, other.destination);
        trainNumber = other.trainNumber;
        departureTime = other.departureTime;
    }
    return *this;
}

bool Train::operator<(const Train& other) const {
    return departureTime < other.departureTime;
}

std::ostream& operator<<(std::ostream& os, const Train& train) {
    os << "Train #" << train.trainNumber << " to " << train.destination 
       << " at " << train.departureTime;
    return os;
}

std::istream& operator>>(std::istream& is, Train& train) {
    char buffer[256];
    int number;
    Time time;

    std::cout << "Enter destination: ";
    is >> buffer;
    train.setDestination(buffer);

    std::cout << "Enter train number: ";
    is >> number;
    train.setTrainNumber(number);

    std::cout << "Enter departure time (HH:MM): ";
    is >> time;
    train.setDepartureTime(time);

    return is;
}