/*Write a program to find out whether the given number is positive, negative or zero value.*/
#include<stdio.h>
int main()
{
	int num;
	printf("Enter num:");
	scanf("%d",&num);
	if(num>0)
	{
		printf("The given number is positive\n");
	}
	else if(num<0)
	{
		printf("The given number is negative\n");
	}
	else
	{
		printf("The given number is Zero\n");
	}
	return 0;
}
