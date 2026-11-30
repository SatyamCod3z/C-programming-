/* wcp to find sum of even index and odd index elements seperately */

#include <stdio.h>

int main()
{
    int a[100], n, i;
    int evenSum = 0, oddSum = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++)
    {
        if(i % 2 == 0)
        {
            evenSum = evenSum + a[i];
        }
        else
        {
            oddSum = oddSum + a[i];
        }
    }

    printf("Sum of even index elements = %d\n", evenSum);
    printf("Sum of odd index elements = %d\n", oddSum);

    return 0;
}

