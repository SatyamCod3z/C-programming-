/* write a c program to sum the elements of array */

#include<stdio.h>

int main()
{
	int i, a[]={1, 4, 5, 9, 6, 8};
	int sum = 0;
	
	for(i=0; i<6; i++)
	{
		sum = sum + a[i];
	}
	
	printf("\n The sum of array is : %d", sum);
	return 0;
}
