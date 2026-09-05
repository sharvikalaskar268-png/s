#include <stdio.h>

int main(void)
{
    int day, month;

    printf("Enter your birth day: \n");
    scanf("%d", &day);
    printf("Enter your birth month: \n");
    scanf("%d", &month);

    if ((month == 12 && day >= 22) || (month == 1 && day <= 19))
    {
        printf("Capricorn");
    }
    else if ((month == 1 && day >= 20) || (month == 2 && day <= 18))
    {
        printf("Aquarius");
    }
    else if ((month == 2 && day >= 19) || (month == 3 && day <= 20))
    {
        printf("Pisces");
    }
    else if ((month == 3 && day >= 21) || (month == 4 && day <= 19))
    {
        printf("Aries");
    }
    else if ((month == 4 && day >= 20) || (month == 5 && day <= 20))
    {
        printf("Taurus");
    }
    else if ((month == 5 && day >= 21) || (month == 6 && day <= 20))
    {
        printf("Gemini");
    }
    else if ((month == 6 && day >= 21) || (month == 7 && day <= 22))
    {
        printf("Cancer");
    }
    else if ((month == 7 && day >= 23) || (month == 8 && day <= 22))
    {
        printf("Leo");
    }
    else if ((month == 8 && day >= 23) || (month == 9 && day <= 22))
    {
        printf("Virgo");
    }
    else if ((month == 9 && day >= 23) || (month == 10 && day <= 22))
    {
        printf("Libra");
    }
    else if ((month == 10 && day >= 23) || (month == 11 && day <= 21))
    {
        printf("Scorpio");
    }
    else if ((month == 11 && day >= 22) || (month == 12 && day <= 21))
    {
        printf("Sagittarius");
    }

    printf("\n");

    return 0;
}
