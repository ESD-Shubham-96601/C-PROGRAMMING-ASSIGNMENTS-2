// 6. Write a program to accept an integer value and print its table.

#include<stdio.h>

int main()
{
int n;
printf("enter a number = \n");
scanf("%d",&n);
printf("table of number %d \n",n);
for(int i=1;i<=10;i++)
{

	printf("%d\n",n*i);
}


return 0;
}
