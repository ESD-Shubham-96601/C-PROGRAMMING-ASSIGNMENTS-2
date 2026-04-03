//5. Write a program to find maximum of three numbers using
//a. If – else
//b. conditional operator.


#include<stdio.h>

int main()
{
int n1,n2,n3;
printf("enter a three number=\n");
scanf("%d%d%d",&n1,&n2,&n3);
 //a. using if else
if(n1>n2)
{
	if(n1>n3)
	printf("number 1 is maximum\n ");
    else
	printf("number 3 is maximum\n");	
}
	else
{
	if(n2>n3)
	printf("number 2 is maximum\n ");
    else
	printf("number 3 is maximum\n ");
}

//b. conditional opr
int a,b,c;
printf("enter a three  number=\n");
scanf("%d%d%d",&a,&b,&c);

int z= a>b ? (a>c ? a:c) : (b>c ? b:c);

printf("number %d is maximum",z);
return 0;
}
