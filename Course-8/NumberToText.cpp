#include <iostream>

using namespace std;

string  NumberToText(int Num)
{
    if (Num == 0)
    {
        return "";
    }

    if (Num >= 1 && Num <= 19)
    {
        string arr[] = {
            "", "One", "Two", "Three", "Four", "Five", "Six", "Seven",
            "Eight", "Nine", "Ten", "Eleven", "Twelve", "Thirteen", "Fifteen",
            "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
        return arr[Num] + " ";
    }

    if (Num >= 20 && Num <= 99)
    {
        string arr[] = {"", "", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};
        return arr[Num / 10] + " " + NumberToText(Num % 10);
    }

    if (Num >= 100 && Num <= 199)
    {
        return "One Hundred " + NumberToText(Num % 100);
    }

    if (Num >= 200 && Num <= 999)
    {
        return NumberToText(Num / 100) + "Hundreds " + NumberToText(Num % 100);
    }

    if (Num >= 1000 && Num <= 1999)
    {
        return "One Thousand " + NumberToText(Num % 1000);
    }

    if (Num >= 2000 && Num <= 999999)
    {
        return NumberToText(Num / 1000) + "Thousand " + NumberToText(Num % 1000);
    }

    if (Num >= 1000000 && Num <= 1999999)
    {
        return "One Million " + NumberToText(Num % 1000000);
    }

    if (Num >= 2000000 && Num <= 999999999)
    {
        return NumberToText(Num / 1000000) + "Millions " + NumberToText(Num % 1000000);
    }

    if (Num >= 1000000000 && Num <= 1999999999)
    {
        return "One Billion " + NumberToText(Num % 1000000000);
    }

    else
    {
        return NumberToText(Num / 1000000000) + "Billions " + NumberToText(Num % 1000000000);
    }
}

int ReadNumber()
{
    int number = 0;

    cout << "\nPlease Enter Your Number? ";
    cin >> number;
    return number;
}

int main()
{
    int number = ReadNumber();

    cout << NumberToText(number) << endl;;
    return (0);
}