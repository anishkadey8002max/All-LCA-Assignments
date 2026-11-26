
#include <stdio.h>
#include <time.h>

int isLeapYear(int year)
{
    if ((year % 400 == 0) ||
        (year % 4 == 0 && year % 100 != 0))
    {
        return 1;
    }

    return 0;
}

int getDaysInMonth(int month, int year)
{
    int days[] = {
        31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31
    };

    if (month == 1 && isLeapYear(year))
    {
        return 29;
    }

    return days[month];
}


void printMonth(int month, int year, int *firstDay)
{
    char *monthNames[] = {
        "January", "February", "March",
        "April", "May", "June",
        "July", "August", "September",
        "October", "November", "December"
    };

    int days, i;

    days = getDaysInMonth(month, year);

    printf("\n\n       %s %d\n", monthNames[month], year);

    printf(" Sun Mon Tue Wed Thu Fri Sat\n");

    for (i = 0; i < *firstDay; i++)
    {
        printf("    ");
    }

    for (i = 1; i <= days; i++)
    {
        printf("%4d", i);

        if ((*firstDay + i) % 7 == 0)
        {
            printf("\n");
        }
    }

    printf("\n");

    *firstDay = (*firstDay + days) % 7;
}

int main()
{
    int year;
    int month;
    int firstDay;

    struct tm date = {0};
    time_t calendarTime;

    printf("Enter the year: ");
    scanf("%d", &year);

    if (year < 1900 || year > 9999)
    {
        printf("Please enter a year between 1900 and 9999.\n");
        return 1;
    }

    date.tm_year = year - 1900;
    date.tm_mon = 0;
    date.tm_mday = 1;
    date.tm_hour = 12;
    date.tm_isdst = -1;

    calendarTime = mktime(&date);

    if (calendarTime == (time_t)-1)
    {
        printf("Unable to calculate the calendar date.\n");
        return 1;
    }

    firstDay = date.tm_wday;

    printf("\n====================================\n");
    printf("          CALENDAR YEAR %d\n", year);
    printf("====================================\n");

    if (isLeapYear(year))
    {
        printf("This is a Leap Year.\n");
    }
    else
    {
        printf("This is not a Leap Year.\n");
    }

    for (month = 0; month < 12; month++)
    {
        printMonth(month, year, &firstDay);
    }

    return 0;
}
