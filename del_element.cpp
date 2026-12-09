// write a c program to delete an element from an array //

#include<stdio.h>
int main()
{
	int i, n, p=-1, a[100], s;
	printf("\n Enter size of the array : ");
	scanf("%d", &n);
	
	printf("\n Enter value in array : ");
	
	for(i=0; i<n; i++)
	{
		scanf("%d", &a[i]);
	}
	
	printf("\n Enter the value to delete : ");
	scanf("%d", &s);
	
	for(i=0; i<n; i++)
	{
		if(a[i]==s)
		{
			p = i;
			break;
		}
	}
	
	if(p != -1)
	{
		for(i=p; i<n-1; i++)
		{
			a[i] = a[i+1];
		}
		n--;
		printf("\n Now the array is : ");
		for(i=0; i<n; i++)
		{
			printf("\t %d", a[i]);
		}
	}
	
	else
		printf("\n Value not found...");
		
	return 0;
}
