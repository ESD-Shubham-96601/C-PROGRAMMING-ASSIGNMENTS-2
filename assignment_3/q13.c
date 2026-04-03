/*
   13. Write a program to display n terms of Fibonacci series
Input: 6
Output: 1, 1, 2, 3, 5, 8
*/


#include<stdio.h>

int main()
{
	int num;

	printf("enter a number:");
	scanf("%d",&num);

int a=1,b=1,c=0;

	printf("Fibonacci series : %d,%d,",a,b);

	for(int i=2;i<num;i++)
	{
    c=a+b;
		printf("%d,",c);
	  a=b;
      b=c;
	}



	return 0;
}
