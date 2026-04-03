/*
   4. Write a program to find factorial of given number.
   Input: 5
Output: 5 * 4 * 3 * 2 * 1 = 120
*/


#include<stdio.h>

int main()
{
	int num,fact=1;

	printf("enter a number :");
	scanf("%d",&num);

	printf("output : ");
int i=num;
while(i>0)
	{
		printf("%d*",i);
       fact*=i;
	   i--;
	}
printf("\b=%d",fact);


	return 0;
}
