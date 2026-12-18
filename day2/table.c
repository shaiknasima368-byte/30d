//write a c program to take a number from the user and print its multiplication table from 1 to 10.
#include<stdio.h>
int main()
{
	int num;
	printf("Enter num:");
	scanf("%d",&num);
	int table=0;
	printf("Multiplication table of the given user input number.\n");
	for(int i=1;i<=10;i++)
	{
		table=num*i;
		printf("%d*%d=%d\n",num,i,table);
	}
	return 0;
}
	
