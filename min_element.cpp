// write a c program to find minimum element in an array //

#include<stdio.h>
int main()
{
	int i, n, min, a[100];
	printf("\n Enter the size of array : ");
	scanf("%d", &n);
	
	printf("\n Enter values in array : ");
	
	for(i=0; i<n; i++)
	{
		scanf("%d", &a[i]);
	}
	
	min = a[0];
	
	for(i=1; i<n; i++)
	{
		if(a[i] < min)
		{
			
			min = a[i];
		}
	}
	
	printf("\n The minimum element is : %d", min);
	
	return 0;
}
