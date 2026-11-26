#include <stdio.h>
// Without recursion
unsigned long long factorialIterative(int n)
{
    unsigned long long fact = 1;
    int i;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// Recursive function 
unsigned long long factorialRecursive(int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }

    return n * factorialRecursive(n - 1);
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0 || num > 20)
    {
        printf("Please enter a number between 0 and 20.\n");
        return 1;
    }

    printf("\nFactorial without recursion = %llu\n",
           factorialIterative(num));

    printf("Factorial with recursion = %llu\n",
           factorialRecursive(num));

    return 0;
}
