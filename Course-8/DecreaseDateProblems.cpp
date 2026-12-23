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

bool IsValidDate(sDate Date)
{
    return (Date.Day >= 1 &&
            Date.Day <= NumberofDaysInMonth(Date.Month, Date.Year));
}

bool    IsLastDayInMonth(sDate Date)
{
    return (Date.Day == NumberofDaysInMonth(Date.Month, Date.Year));
}

bool    IsLastMonthInYear(short Month)
{
    return (Month == 12);
}

sDate   DecreaseDateByOneDay(sDate Date)
{
    if (Date.Day == 1)
    {
        if (Date.Month == 1)
        {
            Date.Month = 12;
            Date.Day = 31;
            Date.Year--;
        }
        else
        {
            Date.Month--;
            Date.Day = NumberofDaysInMonth(Date.Month, Date.Year);
        }
    }
    else
    {
        Date.Day--;
    }

    return Date;
}

sDate   DecreaseDateByXDates(short Days, sDate Date)
{
    for (short i = 1; i <= Days; i++)
    {
        Date = DecreaseDateByOneDay(Date);
    }

        return Date;
}

sDate   DecreaseDateByOneWeek(sDate Date)
{
    for (int i = 1; i <= 7; i++)
    {
        Date = DecreaseDateByOneDay(Date);
    }

    return Date;
}

sDate   DecreaseDateByXWeek(short Week, sDate Date)
{
    for (int i = 1; i <= Week; i++)
    {
        Date = DecreaseDateByOneDay(Date);
    }

    return Date;
}

sDate   DecreaseDateByOneMonth(sDate Date)
{
    if (Date.Month == 1)
    {
        Date.Month = 12;
        Date.Year--;
    }
    else
    {
        Date.Month--;
    }
    short NumOfDaysInCurrentMonth = NumberofDaysInMonth(Date.Month, Date.Year);
    if (Date.Day > NumOfDaysInCurrentMonth)
    {
        Date.Day = NumOfDaysInCurrentMonth;
    }
    return Date;
}

sDate   DecreaseDateByXMonth(short months, sDate Date)
{
    for (short i = 1; i <= months; i++)
    {
        Date = DecreaseDateByOneMonth(Date);
    }
    return Date;
}

sDate   DecreaseDateByOneYear(sDate Date)
{
    Date.Year--;
    return Date;
}

sDate   DecreaseDateByXYear(short year, sDate Date)
{
    for (short i = 1; i <= year; i++)
    {
        Date = DecreaseDateByOneYear(Date);
    }
    return Date;
}

sDate   DecreaseDateByXYearFaster(short year, sDate Date)
{
    Date.Year -= year;
    return Date;
}

sDate   DecreaseDateByOneDecade(sDate Date)
{
    Date.Year -= 10;
    return Date;
}

sDate   DecreaseDateByXDecades(short decade, sDate Date)
{
    for (short i = 1; i <= decade * 10; i++)
    {
        Date = DecreaseDateByOneYear(Date);
    }
    return Date;
}

sDate   DecreaseDateByXDecadesFaster(short decade, sDate Date)
{
    Date.Year -= decade * 10;
    return Date;
}

sDate   DecreaseDateByOneCentury(sDate Date)
{
    Date.Year -= 100;
    return Date;
}

sDate   DecreaseDateByOneMillennium(sDate Date)
{
    Date.Year -= 1000;
    return Date;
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

    cout << "\nDate After: \n";

    Date1 = DecreaseDateByOneDay(Date1);
    cout << "\n01-Subtracting one day is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByXDates(10, Date1);
    cout << "\n02-Subtracting 10 days is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByOneWeek(Date1);
    cout << "\n03-Subtracting one week is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByXWeek(10, Date1);
    cout << "\n04-Subtracting 10 weeks is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByOneMonth(Date1);
    cout << "\n05-Subtracting one Month is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByXMonth(5, Date1);
    cout << "\n06-Subtracting 5 months is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByOneYear(Date1);
    cout << "\n07-Subtracting one year is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByXYear(10, Date1);
    cout << "\n08-Subtracting 10 Years is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByXYearFaster(10, Date1);
    cout << "\n09-Subtracting 10 Years (faster) is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByOneDecade(Date1);
    cout << "\n10-Subtracting one Decade is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByXDecades(10, Date1);
    cout << "\n11-Subtracting 10 decades is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByXDecadesFaster(10, Date1);
    cout << "\n12-Subtracting 10 decade (faster) is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByOneCentury(Date1);
    cout << "\n13-Subtracting one Century is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = DecreaseDateByOneMillennium(Date1);
    cout << "\n14-Subtracting one Millennium is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year << endl;

    return 0;
}