// Binary search //

#include<stdio.h>

int main()
{
	int start, mid, end, a[6] = {1, 2, 4, 5, 6, 9}, s;
	
	printf("\n Enter value to search :");
	scanf("%d", &s);
	
	for(start=0, end=5; start<=end; )
	{
		mid = (start+end)/2;
		
		if(a[mid]==s)
		{
			printf("\n Value found at %d position", mid+1);
			break;
		}
		
		else if(a[mid] < s)
		{
			start = mid + 1;
		}
		
		else
		{
			end = mid-1;
		}
	}
	
	if(start>end)
	{
		printf("\n Value not found...");
	}
	
	return 0;
}
