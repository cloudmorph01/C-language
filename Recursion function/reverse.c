#include <stdio.h>
void printNumber(int n)
{
    if (n == 0)
    {
        return;
    }
    printf("%d\n", n);
    printNumber(n - 1);
}
int main()
{
    printNumber(5);
    return 0;
}
