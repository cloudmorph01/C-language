#include <stdio.h>
int setBit(int N, int i);
int main()
{
    int N, i;
    printf("Enter a bit position: ");
    scanf("%d %d", &N, &i);
    setBit(N, i);
    return 0;
}
int setBit(int N, int i)
{
    if (N & (1 << i) != 0)
    {
        printf("Bit is set\n");
    }
    else
    {
        printf("Bit is not set\n");
    }
}
