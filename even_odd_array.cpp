/* write a c program to find sum of all odd numbers and all even numbers in an array */

#include<stdio.h>

int main()
{
	int i, esum=0, osum=0, a[6];
	
	printf("\n Enter the value in array :");
	for(i=0; i<6; i++){
	
		scanf("%d", &a[i]);
	
		if(a[i]%2==0)
		{
			esum = esum + a[i];
		}
		else
		{
			osum = osum + a[i];
		}
}
	
	printf("\n Sum of even numbers in array is : %d", esum);
	printf("\n Sum of odd numbers in array is : %d", osum);
	
	return 0;
	
}
