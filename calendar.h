#ifndef CALENDAR_H
#define CALENDAR_H

#include <string>

// Exports the Month type
enum Month {
    JANUARY, FEBRUARY, MARCH, APRIL, MAY, JUNE,
    JULY, AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER
};

// Function prototypes
bool isLeapYear(int year);
int daysInMonth(Month month, int year);
std::string monthToString(Month month);

#endif