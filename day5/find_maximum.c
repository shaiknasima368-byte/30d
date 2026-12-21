/*Take an array of integers from the user and find the biggest number in it*/
#include<stdio.h>
int main()
{
	int size;
	printf("Enter the size of array:");
	scanf("%d",&size);
	//declaring an array
	int arr[size];
	//initializing an array from user input
	for(int i=0;i<size;i++)
	{
		printf("Enter arr[%d]:",i);
		scanf("%d",&arr[i]);
	}
	//checking biggest number in the array
	int biggest=arr[0];
	for(int i=0;i<size;i++)
	{
		if(biggest<arr[i])
		{
			biggest=arr[i];
		}
	}
	printf("Biggest number in the array=%d\n",biggest);
	return 0;
}
	
