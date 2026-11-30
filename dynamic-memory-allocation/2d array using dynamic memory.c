
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr[3];
    int i, j;

    // Memory allocation
    for(i = 0; i < 3; i++)
    {
        ptr[i] = (int*)malloc(3 * sizeof(int));
    }

    // Input
    printf("Enter 9 elements:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &ptr[i][j]);
        }
    }

    // Output
    printf("2D Array:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("%d ", ptr[i][j]);
        }
        printf("\n");
    }

    // Free memory
    for(i = 0; i < 3; i++)
    {
        free(ptr[i]);
    }

    return 0;
}
