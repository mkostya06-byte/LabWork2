#include "Time.h"
#include <iomanip>
#include <stdexcept>

Time::Time() : hours(0), minutes(0) {
    std::cout << "Time default constructor called" << std::endl;
}

Time::Time(int h, int m) {
    if (h < 0 || h > 23 || m < 0 || m > 59) {
        throw std::invalid_argument("Invalid time format");
    }
    hours = h;
    minutes = m;
    std::cout << "Time parameterized constructor called" << std::endl;
}

Time::Time(const Time& other) : hours(other.hours), minutes(other.minutes) {
    std::cout << "Time copy constructor called" << std::endl;
}

Time::~Time() {
    std::cout << "Time destructor called" << std::endl;
}

int Time::getHours() const { return hours; }
int Time::getMinutes() const { return minutes; }
void Time::setHours(int h) {
    if (h < 0 || h > 23) throw std::invalid_argument("Invalid hours");
    hours = h;
}
void Time::setMinutes(int m) {
    if (m < 0 || m > 59) throw std::invalid_argument("Invalid minutes");
    minutes = m;
}

bool Time::operator<(const Time& other) const {
    if (hours < other.hours) return true;
    if (hours > other.hours) return false;
    return minutes < other.minutes;
}

bool Time::operator>(const Time& other) const {
    return other < *this;
}

bool Time::operator==(const Time& other) const {
    return hours == other.hours && minutes == other.minutes;
}

std::ostream& operator<<(std::ostream& os, const Time& time) {
    os << std::setw(2) << std::setfill('0') << time.hours << ":"
       << std::setw(2) << std::setfill('0') << time.minutes;
    return os;
}

std::istream& operator>>(std::istream& is, Time& time) {
    char colon;
    is >> time.hours >> colon >> time.minutes;
    if (time.hours < 0 || time.hours > 23 || time.minutes < 0 || time.minutes > 59) {
        throw std::invalid_argument("Invalid time format");
    }
    return is;
}