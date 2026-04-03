/*
   6. Write a program to accept a number and print all factors excluding the number
Input: 24
Output: all factors: 1, 2, 3, 4, 6, 8, 12
*/


#include<stdio.h>

int main()
{
	int num;

	printf("enter a number :");
	scanf("%d",&num);

	printf("output : all factors :");
int i=1;
while(i<=num/2)
	{
		if(num%i==0)
		printf("%d, ",i);
	   i++;
	}
printf("\b\b\n");


	return 0;
}
