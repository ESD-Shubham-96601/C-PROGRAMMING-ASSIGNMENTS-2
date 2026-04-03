//1. Write a program to accept two numbers and display division of the two numbers. Check for
// divide by zero error. If divider is zero then display appropriate error message.


#include<stdio.h>

int main()
{
	int n1,n2;
	float div;
	printf("enter a two numbers =\n");
	scanf("%d%d",&n1,&n2);

	if(n2==0)
		printf("cannot divide by zero\n");
	else
	{
		div=(float) n1/n2;
		printf("division = %.2f",div);
	}
	return 0;
}
