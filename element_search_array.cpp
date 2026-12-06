/* write a c program to search an element in array */


#include <stdio.h>
int main()
{
	int i, s, p=-1;
	int a[5];
	
	printf("\n Enter values in array :");
	
	for(i=0; i<6; i++)
	{
		scanf("%d", &a[i]);
	}
	
	printf("\n Enter value to search :");
	scanf("%d", &s);
	
	for(i=0; i<5; i++)
	{
		if(a[i] == s);
		p=i;
		break;
	}
	
	if(p==-1)
	{
		printf("\n value not found");
	}
	else
	{
		printf("\n Value found at %d position", p+1);
	}
	
	return 0;
}

