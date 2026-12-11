#include <stdio.h>
int factorial(int fact);
int main()
{
    int fact;
    printf("Enter a number:");
    scanf("%d", &fact);
    factorial(fact);
    return 0;
}
int factorial(int fact)
{
    for (int i = fact - 1; i >= 1; i--)
    {
        fact = fact * i;
    }
    printf("factorial :%d", fact);
    return 0;
}
