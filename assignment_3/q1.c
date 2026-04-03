/* 1.
   Write a program to accept a character and a number, and print the character number times
Input:
Character: *
Number: 6
Output:
 ******
 */


#include<stdio.h>

int main()
{
	int num;
	char ch;

	printf("enter a character :");
	scanf("%c",&ch);

	printf("enter a number :");
	scanf("%d",&num);

	printf("output : ");

	for(int i=1;i<=num;i++)
	{
		printf("%c ",ch);
	}



	return 0;
}
