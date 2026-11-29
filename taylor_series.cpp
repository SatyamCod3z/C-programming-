// calculate taylor series for pi upto n terms //


#include <stdio.h>
#include <math.h>

int main()
{
    int i, n;
    float s = 0.0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        s = s + pow(-1, i+1) * 1.0 / (2*i-1);
    }

    printf("Value of pi up to %d terms is: %f", n, 4*s);

    return 0;
}

