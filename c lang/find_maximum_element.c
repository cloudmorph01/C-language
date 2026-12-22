#include <stdio.h>
int main()
{
    int n, sum = 0, avg;
    printf("Enter a array size:");
    scanf("%d", &n);
    int arr[n];
    printf("Enter a array element:");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
        avg = sum / n;
    }
    printf("avg value is=%d", avg);
    return 0;
}
