/*Take an array of 5 numbers. Ask user for a number and check if it is present in the array or not*/
#include<stdio.h>
int main()
{
	int arr[5]={150,30,170,9,44};
	int found=0;
	int num;
	printf("Enter a number=");
	scanf("%d",&num);
	for(int i=0;i<5;i++)
	{
		if(num==arr[i])
		{
			found=1;
			break;
		}
	}
	if(found==1)
	{
		printf("Number is found\n");
	}
	else
	{
		printf("Number is not found\n");
	}
	return 0;
}
