#include <iostream>

using namespace std;

bool    IsLeapYear(short year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

short   NumberofDays(short year)
{
    return IsLeapYear(year) ? 366 : 365;
}

short   NumberofHours(short year)
{
    return NumberofDays(year) * 24;
}

int   NumberofMinutes(short year)
{
    return NumberofHours(year) * 60;
}

int NumberofSeconds(short year)
{
    return NumberofMinutes(year) * 60;
}

short   ReadYear()
{
    short   year = 0;

    cout << "Enter Year to check? ";
    cin >> year;
    return year;
}

int main()
{
    short year = ReadYear();

    cout << "\nNumber of Days in Year [" << year << "] is: " << NumberofDays(year);

    cout << "\nNumber of Hours in Year [" << year << "] is: " << NumberofHours(year);

    cout << "\nNumber of minutes in Year [" << year << "] is: " << NumberofMinutes(year);

    cout << "\nNumber of seconds  in Year [" << year << "] is: " << NumberofSeconds(year) << endl;

    return (0);
}