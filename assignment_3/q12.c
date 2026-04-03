/*
   12. Write a program to accept integer values of base and index and calculate power of base to
index.
*/


#include<stdio.h>

int main()
{
	int base,index,pow=1;

	printf("enter a base :");
	scanf("%d",&base);

	printf("enter a index :");
	scanf("%d",&index);


	printf("power :");

	for(int i=1;i<=index;i++)
	{
		printf("%d*",base);
       pow*=base;
	}
printf("\b =%d\n",pow);


	return 0;
}
