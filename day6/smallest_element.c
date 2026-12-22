/*Take an array of 5 numbers and find the smallest number in it*/
#include<stdio.h>
int main()
{
	int arr[5]={15,22,10,27,30};
	int smallest=arr[0];
	for(int i=0;i<5;i++)
	{
		if(arr[i]<smallest)
		{
			smallest=arr[i];
		}
	}
	printf("Smallest in the array=%d\n",smallest);
	return 0;
}
