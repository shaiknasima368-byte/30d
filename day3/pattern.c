//5 rows star triangle
//5 row star pattern
#include<stdio.h>
int main()
{
	//outer loop
	for(int i=0;i<5;i++)//rows
	{
		//inner loop
		for(int j=0;j<=i;j++)//columns
		{
			printf("*");
		}
		printf("\n");
	}
	return 0;
}
