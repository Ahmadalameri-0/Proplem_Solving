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

bool    IsLastDayInMonth(sDate Date)
{
    return (Date.Day == NumberofDaysInMonth(Date.Month, Date.Year));
}

bool    IsLastMonthInYear(short Month)
{
    return (Month == 12);
}

bool    IsDate1BeforeDate2(sDate Date1, sDate Date2)
{
    return (Date1.Year < Date2.Year) ? true : ((Date1.Year == Date2.Year) ? (Date1.Month < Date2.Month ? true : (Date1.Month == Date2.Month ? Date1.Day < Date2.Day : false)) : false);
}

sDate   IncreaseDateByOneDay(sDate Date)
{
    if (IsLastDayInMonth(Date))
    {
        if (IsLastMonthInYear(Date.Month))
        {
            Date.Month = 1;
            Date.Day = 1;
            Date.Year++;
        }
        else
        {
            Date.Day = 1;
            Date.Month++;
        }
    }
    else
    {
        Date.Day++;
    }

    return Date;
}

void    SwapDates(sDate &Date1, sDate &Date2)
{
    sDate   TempDate;

    TempDate.Year = Date1.Year;
    TempDate.Month = Date1.Month;
    TempDate.Day = Date1.Day;

    Date1.Year = Date2.Year;
    Date1.Month = Date2.Month;
    Date1.Day = Date2.Day;

    Date2.Year = TempDate.Year;
    Date2.Month = TempDate.Month;
    Date2.Day = TempDate.Day;
}

int GetDifferenceInDays(sDate Date1, sDate Date2, bool includedEndDay = false)
{
    int Days = 0;
    short SwapFlagValue = 1;

    while (!IsDate1BeforeDate2(Date1, Date2))
    {
        SwapDates(Date1, Date2);
        SwapFlagValue = -1;
    }

    while (IsDate1BeforeDate2(Date1, Date2))
    {
        Days++;
        Date1 = IncreaseDateByOneDay(Date1);
    }

    return includedEndDay ? ++Days * SwapFlagValue : Days * SwapFlagValue;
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
    sDate Date1 = ReadFullDate();
    sDate Date2 = ReadFullDate();

    cout << "\nDifference is: "
         << GetDifferenceInDays(Date1, Date2) << " Day(s)." << endl;

    cout << "\nDifference (Including End Day) is: "
         << GetDifferenceInDays(Date1, Date2, true) << " Day(s)." << endl;

    return 0;
}