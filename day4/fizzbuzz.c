/*print 1 to 50 if any number is divisible by 3 then print Fizz and any number is divisible by 5 the print Buzz if divisible by both 3 and 5 the print FizzBuzz else print the number itself*/
#include<stdio.h>
int main()
{
	for(int i=1;i<=50;i++)
	{
		if(i%3==0)
		{
			if(i%5==0)
			{
				printf("FizzBuzz\n");
			}
			else
			{
				printf("Fizz\n");
			}
		}
		else if(i%5==0)
		{
			printf("Buzz\n");
		}
		else
		{
			printf("%d\n",i);
		}
	}
	return 0;
}
