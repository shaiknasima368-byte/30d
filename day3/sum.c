//Sum the number from 1 to 100.
#include<stdio.h>
int main()
{
	int sum=0;//initialize sum with 0
	for(int i=1;i<=100;i++)
	{
		sum+=i;
	}
	printf("sum of numbers from 1 to 100=%d\n",sum);
	return 0;
}	 
