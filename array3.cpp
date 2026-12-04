/* write a c program to input an array and show the array in output */

#include<stdio.h>

int main()
{
	int i, a[6];
	printf("\n Enter the value in array :");
	for(i=0; i<6; i++)
	scanf("%d", &a[i]);
	printf("\n Now the array is :");
	for(i=0; i<6; i++)
	{
		printf("%d\n", a[i]);
	}
	
	return 0;
}
