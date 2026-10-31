
#include <stdio.h>

int main()
{
    int i;

    for (i = 1; i <= 5; i++)
    {
        if (i == 5)
            printf("    5\n");
        else
            printf("    %d   %d\n", i, i);
    }

    for (i = 4; i >= 1; i--)
    {
        printf("    %d   %d\n", i, i);
    }

    return 0;
}
