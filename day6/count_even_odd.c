/*Take an array of 5 numbers and count how many are even and how many are odd*/
#include<stdio.h>
int main()
{
	int arr[5]={10,15,20,25,30};
	int count_even=0,count_odd=0;
	for(int i=0;i<5;i++)
	{
		if(arr[i]%2==0)
		{
			count_even++;
		}
		else
		{
			count_odd++;
		}
	}
	printf("Even numbers=%d\n",count_even);
	printf("Odd numbers=%d\n",count_odd);
	return 0;
}
