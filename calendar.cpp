#include "calendar.h"

bool isLeapYear(int year) {
    return ((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0);
}

int daysInMonth(Month month, int year) {
    switch (month) {
        case FEBRUARY:
            // February depends on the leap year
            return isLeapYear(year) ? 29 : 28;
            
        case APRIL:
        case JUNE:
        case SEPTEMBER:
        case NOVEMBER:
            return 30;
            
        default:
            // January, March, May, July, August, October, December
            return 31;
    }
}

std::string monthToString(Month month) {
    switch (month) {
        case JANUARY:   return "JANUARY";
        case FEBRUARY:  return "FEBRUARY";
        case MARCH:     return "MARCH";
        case APRIL:     return "APRIL";
        case MAY:       return "MAY";
        case JUNE:      return "JUNE";
        case JULY:      return "JULY";
        case AUGUST:    return "AUGUST";
        case SEPTEMBER: return "SEPTEMBER";
        case OCTOBER:   return "OCTOBER";
        case NOVEMBER:  return "NOVEMBER";
        case DECEMBER:  return "DECEMBER";
        default:        return "UNKNOWN";
    }
}