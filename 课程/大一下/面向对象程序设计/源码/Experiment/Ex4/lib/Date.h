#pragma once
#ifndef DATE_H
#define DATE_H

#include <iostream>
#include <ostream>
#include <iostream>
using namespace std;

class Date
{
    friend ostream& operator<<(ostream&, const Date&);
public:
    Date(int m = 1, int d = 1, int y = 1900)
    {
        setDate(m, d, y);
    }
    void setDate(int m, int d, int y)
    {
        month = m;
        day = d;
        year = y;
    }
    Date& operator++() {
        helpIncrement();
        return *this;
    }

    Date operator++(int) {
        Date temp = *this;
        helpIncrement();
        return temp;
    }
    const Date& operator+=(int d) 
    {
        Date a = (*this);
        for (int i = 1; i <= d; i++)
            (*this)++;
        return (*this);
    }
    bool leapYear(int y) const
    {
        if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
            return true;
        else
            return false;
    }
    bool endOfMonth(int d) const
    {
        if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12)
        {
            return (day == 31);
        }
        else if (month == 4 || month == 6 || month == 9 || month == 11)
        {
            return (day == 30);
        }
        else if (month == 2)
        {
            if (leapYear(year))
                return (day == 29);
            else
                return (day == 28);
        }
    }
private:
    int month;
    int day;
    int year;

    static const int days[];
    void helpIncrement()
    {
        if (endOfMonth(day))
        {
            day = 1;
            month++;
        }
        else
            day++;
        if (month == 13)
        {
            month = 1;
            year++;
        }
    }
}; 
ostream& operator<<(ostream& os, const Date& rhs)
{
    os << rhs.year << "-" << rhs.month << "-" << rhs.day << endl;
    return os;
}

const int Date::days[] = { 0, 31,28,31,30,31,30,31,31,30,31,30,31 };
#endif
