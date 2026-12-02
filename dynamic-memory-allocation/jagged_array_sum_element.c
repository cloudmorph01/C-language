#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *ptr[3];
    int size[3];
    int i, j, sum = 0;
    for(i = 0; i < 3; i++)
    {
        printf("Enter size of row %d: ", i+1);
        scanf("%d", &size[i]);
        ptr[i] = (int*)malloc(size[i] * sizeof(int));
        if(ptr[i] == NULL)
            return 1;
        printf("Enter elements: ");
        for(j = 0; j < size[i]; j++)
        {
            scanf("%d", &ptr[i][j]);
            sum += ptr[i][j];
        }
    }
    // Display
    printf("\nJagged Array:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < size[i]; j++)
        {
            printf("%d ", ptr[i][j]);
        }
        printf("\n");
    }
    printf("\nSum = %d\n", sum);
    for(i = 0; i < 3; i++)
    {
        free(ptr[i]);
    }
    return 0;
}
