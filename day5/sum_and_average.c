/*Take an array of numbers from the user input and find the sum and average of all numbers*/
#include<stdio.h>
int main()
{
	int size;
	printf("Enter the size of arr=");
	scanf("%d",&size);
	//declaring an array
	int arr[size];
	//intializing an array
	for(int i=0;i<size;i++)
	{
		printf("Enter arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	int sum=0,average=0;
	//finding sum and average of array
	for(int i=0;i<size;i++)
	{
		sum+=arr[i];
	}
	average=sum/size;
	printf("Sum of all numbers in the array=%d\n",sum);
	printf("Average of all numbers in the array=%d\n",average);
	return 0;
}
