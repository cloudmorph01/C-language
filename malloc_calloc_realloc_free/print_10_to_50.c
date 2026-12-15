#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n = 3, i;
    int *p = (int *)malloc(n * sizeof(int));
    if (p == NULL)
    {
        printf("Memory is not allocated:");
        return 1;
    }
    for (i = 0; i < n; i++)
    {
        p[i] = (i + 1) * 10;
    }
    int *q = (int *)calloc(n, sizeof(int));
    printf("calloc values %d %d %d", q[0], q[1], q[2]);
    n = 5;
    p = (int *)realloc(p, n * sizeof(int));
    p[3] = 40, p[4] = 50;
    for (i = 0; i < n; i++)
    {
        printf("%d", p[i]);
        printf("\n");
    }
    free(p);
    free(q);
    return 0;
}
