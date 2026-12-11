#include <stdio.h>
int reverse(int num);
int main()
{
    int num;
    printf("Enter a Number: ");
    scanf("%d", &num);
    int result = reverse(num);
    printf("Reverse Number = %d\n", result);
    return 0;
}
int reverse(int num)
{
    int rev = 0;
    int digit;
    while (num != 0)
    {
        digit = num % 10;
        rev = rev * 10 + digit;
        num = num / 10;
    }
    return rev;
}
