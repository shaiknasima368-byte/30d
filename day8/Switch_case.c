/*Write a menu based program to take of input of two values followed input of choice and accordingly
perform arithmetic operations like Addition, Subtraction, Multiplication, Modulus, Division, Power(
Using Switch Statement)*/
#include<stdio.h>
#include<math.h>
int main()
{
	int num1,num2;
	printf("Enter num1:");
	scanf("%d",&num1);
	printf("Enter num2:");
	scanf("%d",&num2);
	printf("1.Addition\n2.Subtraction\n3.Multiplication\n4.modulus\n5.Division\n6.Power\n");
	int c;
	printf("Select:");
	scanf("%d",&c);
	switch(c)
	{
		case 1:
			printf("Addition=%d\n",num1+num2);
		break;
		case 2:
			printf("Subtraction=%d\n",num1-num2);
		break;
		case 3:
			printf("Multiplication=%d\n",num1*num2);
		break;
		case 4:
			printf("Modulus=%d\n",num1%num2);
		break;
		case 5:
			printf("Division=%d\n",num1/num2);
		break;
		case 6:
			printf("Power=%f\n",pow(num1,num2));
		break;
		default:
			printf("Invalid input\n");
	}
	return 0;
}
	
