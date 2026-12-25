/*Write a program to take an input array of ‘n’ numbers and print the second smallest and second largest
element of all elements in the array*/
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int size,largest,smallest,second_large,second_small;
	printf("Enter size of the array:");
	scanf("%d",&size);
	int arr[size];
	for(int i=0;i<size;i++)
	{
		printf("Enter a[%d]:",i);
		scanf("%d",&arr[i]);
	}
	largest=smallest=arr[0];
	for(int i=0;i<size;i++)
	{
		if(largest<arr[i])
		{
			second_large=largest;
			largest=arr[i];
		}
		else if(second_large<arr[i]&&arr[i]!=largest)
		{
			second_large=arr[i];
		}
		if(smallest>arr[i])
		{
			second_small=smallest;
			smallest=arr[i];
		}
		else if(second_small>arr[i]&&arr[i]!=smallest)
		{
			second_small=arr[i];
		}
	}
	printf("Second_largest=%d\n",second_large);
	printf("Second_small=%d\n",second_small);
	return 0;
}
