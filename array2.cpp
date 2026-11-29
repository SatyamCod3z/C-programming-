// write a c program to find the largest number within an array //
#include <stdio.h>

int main()
{
    int i, n, max;

    printf("Enter the size of an array: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter the elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    max = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            max = a[i];
        }
    }

    printf("Largest = %d", max);

    return 0;
}

