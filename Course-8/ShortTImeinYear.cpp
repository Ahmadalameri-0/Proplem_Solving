#include <iostream>

using namespace std;

short   ReadYear()
{
    short   year = 0;

    cout << "Enter Year to check? ";
    cin >> year;
    return year;
}

short   ReadMonth()
{
    short   Month = 0;

    cout << "Enter Month to check? ";
    cin >> Month;
    return Month;
}

bool    IsLeapYear(short year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

short   NumberofDaysInMonth(short month, short year)
{
    if (month < 1 || month > 12)
        return 0;

    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    return (month == 2) ? (IsLeapYear(year) ? 29 : 28) : days[month - 1];
}

int main()
{
    short   Year = ReadYear();
    short   Month = ReadMonth();

    if (IsLeapYear(Year))
        cout << "\n[" << Year << "] is a Leap Year." << endl;
    else
        cout << "\n[" << Year << "] is NOT a Leap Year." << endl;

    cout << "\nNumber of Days  in Month [" << Month << "] is " << NumberofDaysInMonth(Month, Year) << endl;

    return (0);
}