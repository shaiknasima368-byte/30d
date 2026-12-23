/*Take an array of 5 numbers and find the sum of all numbers in the array*/
#include<stdio.h>
int main()
{
	int arr[5]={1,3,5,7,9};
	int sum=0;
	printf("Array elements=");
	for(int i=0;i<5;i++)
	{
		printf("%d",arr[i]);
	}
	printf("\n");
	for(int i=0;i<5;i++)
	{
		sum+=arr[i];
	}
	printf("Sum of all numbers in the array=%d\n",sum);
	return 0;
}
