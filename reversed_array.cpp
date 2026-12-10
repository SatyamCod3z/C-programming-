// write a c program to reverse an array //



#include<stdio.h>

int main()
{
    int i, j, t, a[6] = {1, 2, 4, 5, 6, 9};

    for(i=0, j=5; i<j; i++, j--)
    {
        t = a[i];
        a[i] = a[j];
        a[j] = t;
    }

    printf("\n Now the reversed array is: ");

    for(i=0; i<6; i++)
    {
        printf("\t %d", a[i]);
    }

    return 0;
}

