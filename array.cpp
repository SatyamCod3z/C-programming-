// write a c program to take an input as an array and display input on the screen //

#include<stdio.h>

int main()
{
	int i, n;
	
	printf("Enter the size of array :");
	scanf("%d", &n);
	
	int arr[n];
	
	printf("Enter array elements :");
	
	for(i=0; i<n; i++)
	{
		scanf("%d", &arr[i]);
	}
	
	printf("\n Input elements are :\n");
	
	for(i=0; i<n; i++)
	{
		printf("%d\n", arr[i]);
	}
	
	return 0;
}
