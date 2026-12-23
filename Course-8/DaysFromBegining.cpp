#include <iostream>

using namespace std;

short   ReadDay()
{
    short   Day = 0;

    cout << "Enter Day to check? ";
    cin >> Day;
    return Day;
}

short   ReadMonth()
{
    short   Month = 0;

    cout << "Enter Month to Check? ";
    cin >> Month;
    return Month;
}

short   ReadYear()
{
    short   Year = 0;

    cout << "Enter Year to Check? ";
    cin >> Year;
    return Year;
}

bool    IsLeapYear(short Year)
{
    return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}

short   NumberofDaysInMonth(short month, short year)
{
    if (month < 1 || month > 12)
        return 0;

    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    return (month == 2) ? (IsLeapYear(year) ? 29 : 28) : days[month - 1];
}

short   NumberOfDaysTheBeginingOfTheYear(short Day, short Month, short Year)
{
    short   TotalDays = 0;

    for (int i = 1; i <= Month - 1; i++)
    {
        TotalDays += NumberofDaysInMonth(i, Year);
    }

    TotalDays += Day;
    return TotalDays;
}

int main()
{
    short   Day = ReadDay();
    short   Month = ReadMonth();
    short   Year = ReadYear();

    cout << "\nNumber of Days from the begining of the year is " << NumberOfDaysTheBeginingOfTheYear(Day, Month, Year) << endl;

    return (0);
}
