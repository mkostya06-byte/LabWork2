#ifndef TRAINCONTAINER_H
#define TRAINCONTAINER_H

#include "Train.h"

class TrainContainer {
private:
    Train* trains;
    int size;
    int capacity;

    void resize();

public:
    TrainContainer();
    TrainContainer(const TrainContainer& other);
    ~TrainContainer();

    void addTrain(const Train& train);
    void sortByTime();
    void searchByDestination(const char* dest) const;
    void displayAll() const;
    int getSize() const { return size; }
    
    TrainContainer& operator=(const TrainContainer& other);
};

#endif