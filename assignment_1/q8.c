//8. Write a program to accept three integer numbers and find its average.

#include<stdio.h>

int main()
{
int n1,n2,n3;
float avg;
printf("enter 3 integer numbers");
scanf("%d%d%d",&n1,&n2,&n3);

avg=((float)n1+n2+n3)/3;


printf("average of 3 numbers %d ,%d ,%d is %.2f",n1,n2,n3,avg); 





return 0;
}
