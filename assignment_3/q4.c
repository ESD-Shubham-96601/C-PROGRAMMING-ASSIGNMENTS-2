/*
   4. Write a program to find factorial of given number.
Input: 5
Output: 1 * 2 * 3 * 4 * 5 = 120
*/


#include<stdio.h>

int main()
{
	int num,fact=1;

	printf("enter a number :");
	scanf("%d",&num);

	printf("output : ");
 int i=1;
	while(i<=num)
	{
		printf("%d*",i);
       fact*=i;
	   i++;
	}
printf("\b=%d",fact);


	return 0;
}
