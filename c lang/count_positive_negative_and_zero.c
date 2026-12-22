#include <stdio.h>
int main()
{
    int n;
    printf("Enter a array size:");
    scanf("%d", &n);
    int arr[n];
    printf("Enter a element:");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int postive = 0;
    int negative = 0;
    int zero = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > 0)
        {
            postive++;
        }
        else if(arr[i]>=0)
        {
            zero++;
        }
        else
        {
            negative++;
        }
    }
    printf("postive number is %d\n",postive);
    printf("zero number is %d\n",zero);
    printf("negative number is %d\n",negative);
    return 0;
}
