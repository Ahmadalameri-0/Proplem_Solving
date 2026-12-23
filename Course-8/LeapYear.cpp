#include <iostream>

using namespace std;

bool    IsLeapYear(short Year)
{
    if (Year % 400 == 0)
    {
        return true;
    }

    else if (Year % 100 == 0)
    {
        return false;
    }

    else if (Year % 4 == 0)
    {
        return true;
    }

    else
    {
        return false;
    }
}

short   ReadYear()
{
    short   Year = 0;

    cout << "Please enter a year to check? ";
    cin >> Year;
    return Year;
}

int main()
{
    short Year = ReadYear();

    if (IsLeapYear(Year))
        cout << "\nYES, Year [" << Year << "] is a leap year.\n";
    else
        cout << "\nNo, Year [" << Year << "] is NOT leap year.\n";

    return (0);
}