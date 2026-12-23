#include <iostream>

using namespace std;

short	ReadYear()
{
	short	Year = 0;

	cout << "Please enter a year? ";
	cin >> Year;
	return Year;
}

short   DayofWeekOrder(short day, short month, short year)
{
    short a, y, m;

    a = (14 - month) / 12;
    y = year - a;
    m = month + (12 * a) - 2;

    return (day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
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

string  MonthShortName(short MonthNumber)
{
    string arrMonthName[12] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Des"};

    return (arrMonthName[MonthNumber - 1]);
}

void    PrintMonthCalendar(short Month, short Year)
{
    int numberdays;
    int current = DayofWeekOrder(1, Month, Year);

    numberdays = NumberofDaysInMonth(Month, Year);

    printf("\n  ---------------- %s ----------------\n\n", MonthShortName(Month).c_str());

    printf("  Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");

    int i;
    for (i = 0; i < current; i++)
        printf("     ");

    for (int j = 1; j <= numberdays; j++)
    {
        printf("%5d", j);

        if (++i == 7)
        {
            i = 0;
            printf("\n");
        }
    }

    printf("\n  -------------------------------------\n");
}

void	PrintYearCalendar(short Year)
{
	printf("\n  -------------------------------------\n\n");
	printf("           Calendar - %d\n", Year);
	printf("  -------------------------------------\n");

	for (int i = 1; i <= 12; i++)
	{
		PrintMonthCalendar(i, Year);
	}
}

int	main()
{
	PrintYearCalendar(ReadYear());

	return (0);
}