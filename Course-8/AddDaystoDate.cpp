#include <iostream>

using namespace std;

struct  sDate
{
    short   Year;
    short   Month;
    short   Day;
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

sDate   DateAddDays(short days, sDate date)
{
    short RemainDays = days + NumberOfDaysTheBeginingOfTheYear(date.Day, date.Month, date.Year);
    short MonthDays = 0;

    date.Month = 1;

    while (true)
    {
        MonthDays = NumberofDaysInMonth(date.Month, date.Year);

        if (RemainDays > MonthDays)
        {
            RemainDays -= MonthDays;
            date.Month++;

            if (date.Month > 12)
            {
                date.Month = 1;
                date.Year++;
            }
        }
        else
        {
            date.Day = RemainDays;
            break;
        }
    }

    return date;
}

sDate   ReadFullDate()
{
    sDate   Date;

    Date.Day = ReadDay();
    Date.Month = ReadMonth();
    Date.Year = ReadYear();

    return Date;
}

short   ReadDaysToAdd()
{
    short   Days;

    cout << "\nHow many days to add? ";
    cin >> Days;
    return Days;
}

int main()
{
    sDate   Date = ReadFullDate();
    short   Days = ReadDaysToAdd();

    Date = DateAddDays(Days, Date);
    cout << "\nDate after adding [" << Days << "] days is: ";
    cout << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

    return (0);
}