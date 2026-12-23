#include <iostream>

using namespace std;

bool    IsLeapYear(short year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 100 == 0);
}

short   ReadYear()
{
    short   Year = 0;
    cout << "\nPlease enter a year to check? ";
    cin >> Year;
    return Year;
}

int main()
{
    short   Year = ReadYear();

    if (IsLeapYear(Year))
        cout << "\nYES, Year [" << Year << "] is a leap year.\n";
    else
        cout << "\nNO, Year [" << Year << "] is NOT a leap year.\n";

    return (0);
}