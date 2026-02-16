#ifndef TRAIN_H
#define TRAIN_H

#include "Time.h"
#include <cstring>

class Train {
private:
    char* destination;
    int trainNumber;
    Time departureTime;

public:
    Train();
    Train(const char* dest, int number, const Time& time);
    Train(const Train& other);
    ~Train();

    const char* getDestination() const;
    int getTrainNumber() const;
    Time getDepartureTime() const;
    
    void setDestination(const char* dest);
    void setTrainNumber(int number);
    void setDepartureTime(const Time& time);

    Train& operator=(const Train& other);
    
    friend std::ostream& operator<<(std::ostream& os, const Train& train);
    friend std::istream& operator>>(std::istream& is, Train& train);

    bool operator<(const Train& other) const;
};

#endif