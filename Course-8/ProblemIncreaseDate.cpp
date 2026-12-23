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

sDate   IncreaseDateByXDays(short Days, sDate Date)
{
    for (short i = 1; i <= Days; i++)
    {
        Date = IncreaseDateByOneDay(Date);
    }

        return Date;
}

sDate   IncreaseDateByOneWeek(sDate Date)
{
    for (int i = 1; i <= 7; i++)
    {
        Date = IncreaseDateByOneDay(Date);
    }

    return Date;
}

sDate   IncreaseDateByXWeek(short Week, sDate Date)
{
    for (int i = 1; i <= Week; i++)
    {
        Date = IncreaseDateByOneDay(Date);
    }

    return Date;
}

sDate   IncreaseDateByOneMonth(sDate Date)
{
    if (Date.Month == 12)
    {
        Date.Month = 1;
        Date.Year++;
    }
    else
    {
        Date.Month++;
    }
    short NumOfDaysInCurrentMonth = NumberofDaysInMonth(Date.Month, Date.Year);
    if (Date.Day > NumOfDaysInCurrentMonth)
    {
        Date.Day = NumOfDaysInCurrentMonth;
    }
    return Date;
}

sDate   IncreaseDateByXMonth(short months, sDate Date)
{
    for (short i = 1; i <= months; i++)
    {
        Date = IncreaseDateByOneMonth(Date);
    }
    return Date;
}

sDate   IncreaseDateByOneYear(sDate Date)
{
    Date.Year++;
    return Date;
}

sDate   IncreaseDateByXYear(short year, sDate Date)
{
    for (short i = 1; i <= year; i++)
    {
        Date = IncreaseDateByOneYear(Date);
    }
    return Date;
}

sDate   IncreaseDateByOXYearsFaster(short year, sDate Date)
{
    Date.Year += year;
    return Date;
}

sDate   IncreaseDateByOneDecade(sDate Date)
{
    Date.Year += 10;
    return Date;
}

sDate   IncreaseDateByXDecades(short decade, sDate Date)
{
    for (short i = 1; i <= decade * 10; i++)
    {
        Date = IncreaseDateByOneYear(Date);
    }
    return Date;
}

sDate   IncreaseDateByXDecadesFaster(short decade, sDate Date)
{
    Date.Year += decade * 10;
    return Date;
}

sDate   IncreaseDateByOneCentury(sDate Date)
{
    Date.Year += 100;
    return Date;
}

sDate   IncreaseDateByOneMillennium(sDate Date)
{
    Date.Year += 1000;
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

    Date1 = IncreaseDateByOneDay(Date1);
    cout << "\n01-Adding one day is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByXDays(10, Date1);
    cout << "\n02-Adding 10 days is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByOneWeek(Date1);
    cout << "\n03-Adding one week is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByXWeek(10, Date1);
    cout << "\n04-Adding 10 weeks is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByOneMonth(Date1);
    cout << "\n05-Adding one Month is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByXMonth(5, Date1);
    cout << "\n06-Adding 5 months is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByOneYear(Date1);
    cout << "\n07-Adding one year is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByXYear(10, Date1);
    cout << "\n08-Adding 10 Years is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByOXYearsFaster(10, Date1);
    cout << "\n09-Adding 10 Years (faster) is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByOneDecade(Date1);
    cout << "\n10-Adding one Decade is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByXDecades(10, Date1);
    cout << "\n11-Adding 10 decades is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByXDecadesFaster(10, Date1);
    cout << "\n12-Adding 10 decade (faster) is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByOneCentury(Date1);
    cout << "\n13-Adding one Century is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;

    Date1 = IncreaseDateByOneMillennium(Date1);
    cout << "\n14-Adding one Millennium is: "
         << Date1.Day << "/" << Date1.Month << "/" << Date1.Year << endl;

    return 0;
}