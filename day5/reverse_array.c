/*Take an array of numbers from user input and print them in reverse order*/
#include<stdio.h>
int main()
{
	int size;
	printf("Enter the size of an array=");
	scanf("%d",&size);
	//declaring an array
	int arr[size];
	//initializing an array
	for(int i=0;i<size;i++)
	{
		printf("Enter arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	//reverse order
	printf("Reverse order:");
	for(int i=size-1;i>=0;i--)
	{
		printf("%d",arr[i]);
	}
	return 0;
}
