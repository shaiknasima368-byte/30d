/*Take an array of 5 numbers and find the largest number in the array*/
#include<stdio.h>
int main()
{
	int arr[5]={23,56,455,2,7};
	int largest=arr[0];
	for(int i=0;i<5;i++)
	{
		if(largest<arr[i])
		{
			largest=arr[i];
		}
	}
	printf("Largest number in the array=%d\n",largest);
	return 0;
}
