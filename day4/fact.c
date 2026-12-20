/*Take a number as input and print its factorial.*/
#include<stdio.h>
int main()
{
	int num;
	//taking number from user input
	printf("Enter num:");
	scanf("%d",&num);
	int fact=1;
	//finding factorial
	for(int i=1;i<=num;i++)
	{
		fact=fact*i;
	}
	printf("Factorial of the given number:%d\n",fact);
	return 0;
}
