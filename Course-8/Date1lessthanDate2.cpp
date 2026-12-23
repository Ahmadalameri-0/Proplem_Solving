#include <iostream>

using namespace std;

struct  sDate
{
    short   Year;
    short   Month;
    short   Day;
    short   Date1;
    short   Date2;
};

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

bool    IsDate1BeforeDate2(sDate Date1, sDate Date2)
{
    return (Date1.Year < Date2.Year) ? true : ((Date1.Year == Date2.Year) ? (Date1.Month < Date2.Month ? true : (Date1.Month == Date2.Month ? Date1.Day < Date2.Day : false)) : false);
}

sDate   ReadFullDate()
{
    sDate   Date;

    Date.Day = ReadDay();
    Date.Month = ReadMonth();
    Date.Year = ReadYear();

    return Date;
}

int main()
{
    sDate   Date1 = ReadFullDate();
    sDate   Date2 = ReadFullDate();

    if (IsDate1BeforeDate2(Date1, Date2))
        cout << "\nYes, Date1 is Less than date2.\n";
    else
        cout << "\nNo, Date1 is NOT Less than Date2.\n";

    return (0);
}