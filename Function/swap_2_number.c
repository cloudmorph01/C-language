#include <stdio.h>
void swap(int a, int b);
int main()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    swap(a, b);
    return 0;
}
void swap(int a, int b)
{
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("After swapping: a=%d b=%d", a, b);
}
