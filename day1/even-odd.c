//Q2.write a program to take onr number as input and check whether it is Even or Odd using if-else.
#include<stdio.h>
int main()
{
	int num;
	printf("Enter num:");//taking a number from the user input
	scanf("%d",&num);
	//check whether even or odd
	if(num%2==0)
	{
		printf("The given input number is even.");
	}
	else
	{
		printf("The given input number is odd.");
	}
	return 0;
}
