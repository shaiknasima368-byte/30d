//Q1.write a c program to take two numbers as input from the user and print their sum.
#include<stdio.h>
int main()
{
	int a,b;
	printf("Enter a:");
	scanf("%d",&a);
	printf("Enter b:");
	scanf("%d",&b);
	//sum of a and b
	int c=a+b;
	printf("sum of a and b:%d\n",c);
	return 0;
}

