#include <stdio.h>

int factorial(int x)
{
    int fact = 1;
    // Changed condition to i <= x to include the number itself
    for (int i = 2; i <= x; i++)
    {
        // Removed 'int' so we modify the original 'fact' variable
        fact = fact * i;
    }
    return fact;
}

int main()
{
    int a = factorial(4);
    // Added the missing opening quotation mark
    printf("the factorial is %d", a);
    return 0;
}