// write a c program to find maximum element in an array //

#include<stdio.h>
int main()
{
	int i, n, max, a[100];
	printf("\n Enter size of the array : ");
	scanf("%d", &n);
	
	printf("\n Enter values in array : ");
	
	for(i=0; i<n; i++)
	{
		scanf("%d", &a[i]);
	}
	
	max = a[0];
	
	for(i=1; i<n; i++)
	{
		if(a[i > max]);
		max = a[i];
	}
	
	printf("\n The maximum element is : %d", max);
	
	return 0;
}
