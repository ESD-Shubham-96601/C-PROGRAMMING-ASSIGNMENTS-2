//6. Write a program to accept a 5 digit number and check whether it is a numeric palindrome. (If
//reversed number is same as entered number it is called palindrome).


#include<stdio.h>

int main()
{

int n,rev=0, temp,b;

printf("enter a 5 digit number \n");
scanf("%d",&n);


temp = n;

while(temp>0)
{
b=temp%10;
rev= rev*10+b;
temp=temp/10;
}

if(rev==n)
	printf("number %d is palindrome",n);
	else
	printf("number %d is not palindrome",n);
	return 0;
}
