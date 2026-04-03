/*
   11. Write a program to find factorial of given number.
*/


#include<stdio.h>

int main()
{
	int num,fact=1;

	printf("enter a number :");
	scanf("%d",&num);

	printf("output : ");

	for(int i=1;i<=num;i++)
	{
		printf("%d*",i);
       fact*=i;
	}
printf("\b=%d",fact);


	return 0;
}
