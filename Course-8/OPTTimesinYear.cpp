#include <iostream>

using namespace std;

short   ReadYear()
{
    short   Year = 0;

    cout << "Enter Year to Check? ";
    cin >> Year;
    return Year;
}

short   ReadMonth()
{
    short   month = 0;
    cout << "Enter month to check? ";
    cin >> month;
    return month;
}

bool    IsLeapYear(short year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

short   NumberofDayInMonth(short month, short year)
{
    if (month < 1 || month > 12)
        return 0;

    if (month == 2)
    {
        return IsLeapYear(year) ? 29 : 28;
    }

    short arr31Days[7] = {1, 3, 5, 7, 8, 10, 12};

    for (short i = 1; i <= 7; i++)
    {
        if (arr31Days[i - 1] == month)
            return 31;
    }
    return 30;
}

short   NumberofHoursInMonth(short month, short year)
{
    return NumberofDayInMonth(month, year) * 24;
}

int   NumberofMinutesInMonth(short month, short year)
{
    return NumberofHoursInMonth(month, year) * 60;
}

int   NumberofSecondsInMonth(short month, short year)
{
    return NumberofMinutesInMonth(month, year) * 60;
}

int main()
{
    short   Year = ReadYear();
    short   month = ReadMonth();

    cout << "\nNumber of Days in Month [" << month << "] is " << NumberofDayInMonth(month, Year);

    cout << "\nNumber of Hours in Month [" << month << "] is " << NumberofHoursInMonth(month, Year);

    cout << "\nNumber of Minutes in Month [" << month << "] is " << NumberofMinutesInMonth(month, Year);

    cout << "\nNumber of Seconds in Month [" << month << "] is " << NumberofSecondsInMonth(month, Year) << endl;

    return (0);
}