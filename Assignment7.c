
#include <stdio.h>

struct Student
{
    int rollNo;
    char name[50];
    float marks1;
    float marks2;
    float marks3;
    float total;
    float percentage;
};

int main()
{
    struct Student s[100];
    int n, i;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &s[i].rollNo);

        printf("Enter Name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Enter marks of Subject 1: ");
        scanf("%f", &s[i].marks1);

        printf("Enter marks of Subject 2: ");
        scanf("%f", &s[i].marks2);

        printf("Enter marks of Subject 3: ");
        scanf("%f", &s[i].marks3);

        s[i].total = s[i].marks1 +
                     s[i].marks2 +
                     s[i].marks3;

        s[i].percentage = (s[i].total / 300.0) * 100.0;
    }

    printf("\n========== STUDENT RESULT ==========\n");

    printf("%-10s %-20s %-10s %-10s %-10s %-10s %-12s\n",
           "Roll No", "Name", "Subject1",
           "Subject2", "Subject3", "Total",
           "Percentage");

    for (i = 0; i < n; i++)
    {
        printf("%-10d %-20s %-10.2f %-10.2f %-10.2f %-10.2f %-12.2f\n",
               s[i].rollNo,
               s[i].name,
               s[i].marks1,
               s[i].marks2,
               s[i].marks3,
               s[i].total,
               s[i].percentage);
    }

    return 0;
}
