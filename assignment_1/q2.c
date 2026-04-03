//2.	Write a program to accept a number and print the number in character, decimal, octal and hex formats.

#include<stdio.h>
int main ()
{
int num;

printf("enter a decimal number=");
scanf("%d",&num);

printf("decimal number=%d \n",num);
printf("its octal nnumber is=%o \n",num);
printf("its hexadecimal number is=%x \n",num);
printf("its character value =%c \n",num);
return 0;
}
