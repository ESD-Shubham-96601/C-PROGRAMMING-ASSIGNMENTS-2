//3. Write a program to accept number and check whether the number is +ve, -ve and zero.

#include<stdio.h>

int main()
{
int num;
printf("enter a number=\n");
scanf("%d",&num);

if(num==0)
	printf("number %d is zero ",num);
else if(num>0)
	printf("number %d is positive ",num);

else if(num<0)
	printf("number %d is negative ",num);
	return 0;
}
