#ifndef TIME_H
#define TIME_H

#include <iostream>

class Time {
private:
    int hours;
    int minutes;

public:
    Time();
    Time(int h, int m);
    Time(const Time& other);
    ~Time();

    int getHours() const;
    int getMinutes() const;
    void setHours(int h);
    void setMinutes(int m);

    bool operator<(const Time& other) const;
    bool operator>(const Time& other) const;
    bool operator==(const Time& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Time& time);
    friend std::istream& operator>>(std::istream& is, Time& time);
};

#endif