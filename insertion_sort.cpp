// write a c program to perform insertion sort // 

#include<stdio.h>

int main()
{
	int i, j, key, n;
	printf("Enter the size of the array : ");
	scanf("%d", &n);
	
	int a[n];
	printf("\n Enter array elements : ");
	
	for(i=0; i<n; i++)
	{
		scanf("%d", &a[i]);
	}
	
	for(i=1; i<n; i++) // starts from index [1] //
	{
		key=a[i]; // a[i]=index
		j=i-1; // we compare the key value with i // 
		
		while(j>=0 && a[j] > key)
		{
			a[j+1] = a[j];
			j--;
		}
		
		a[j+1] = key;
	}
	
	printf("array in ascending order is : \n");
	
	for(i=0; i<n; i++)
		printf("%d ", a[i]);
	
	return 0;
}
