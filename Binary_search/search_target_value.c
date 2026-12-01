#include<stdio.h>
int main()
{
    int arr[10], i, num, first, last, middle;

    printf("Enter 10 elements in ascending order:\n");
    for(i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the number to search: ");
    scanf("%d", &num);

    first = 0;
    last = 9;
    middle = (first + last) / 2;

    while(first <= last)
    {
        if(arr[middle] < num)
        {
            first = middle + 1;
        }
        else if(arr[middle] == num)
        {
            printf("%d found at index %d.\n", num, middle);
            break;
        }
        else
        {
            last = middle - 1;
        }
        middle = (first + last) / 2;
    }

    if(first > last)
    {
        printf("%d not found in the array.\n", num);
    }

    return 0;
}
