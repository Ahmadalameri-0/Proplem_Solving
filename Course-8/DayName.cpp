#include <iostream>

using namespace std;

short   ReadYear()
{
    short   Year = 0;

    cout << "Please enter a Year? ";
    cin >> Year;
    return Year;
}

short   ReadMonth()
{
    short   Month = 0;

    cout << "Please enter a Month? ";
    cin >> Month;
    return Month;
}

short   ReadDay()
{
    short   Day = 0;

    cout << "Please enter a Day? ";
    cin >> Day;
    return Day;
}

short   DayofWeekOrder(short day, short month, short year)
{
    short a, y, m;

    a = (14 - month) / 12;
    y = year - a;
    m = month + (12 * a) - 2;

    return (day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
}

string  DayShortName(short DayofWeekOrder)
{
    string arrDayNames[] = {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};

    return arrDayNames[DayofWeekOrder];
}

int main()
{
    short year = ReadYear();
    short month = ReadMonth();
    short day = ReadDay();

    cout << "\nDate      : " << day << "/" << month << "/" << year;
    cout << "\nDay Order : " << DayofWeekOrder(day, month, year);
    cout << "\nDay Name  : " << DayShortName(DayofWeekOrder(day, month, year)) << endl;

    return (0);
}