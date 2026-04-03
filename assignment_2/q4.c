//Write a program to find maximum of two numbers using
//a. If – else
//b. conditional operator.


#include<stdio.h>

int main()
{
int n1,n2;
printf("enter a two number=\n");
scanf("%d%d",&n1,&n2);
 //a. using if else
if(n1>n2)
	printf("number 1 is maximum\n ");
else
	printf("number 2 is maximum\n ");


//b. conditional opr
int a,b;
printf("enter a two number=\n");
scanf("%d%d",&a,&b);

a>b ? printf("number 1 is maximum\n"):printf("number 2 is maximum\n");
return 0;
}
