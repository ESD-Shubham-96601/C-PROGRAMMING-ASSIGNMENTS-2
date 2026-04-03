/*      1.  	Write a program to Accept two numbers and
a.	find its sum.
b.	find its difference.
c.	find its product.
Test the program using different integral data type signed/unsigned char/int/long. First test the result 
using small values. Then test the same program using large values. Observe the results. */

#include<stdio.h>
int main () 
{
    unsigned int num1,num2,sum,sub,mult;
    char ch;
    printf("enter value for 1st no=");
    scanf("%d",&num1);
    printf("enter value for 2nd no=");
    scanf("%d",&num2);
    sum= num1+num2;
    printf("addition of %d and %d is %u \n",num1,num2,sum);    /* for short int %hd, and for all unsigned int %u,
                                                               unsigned short int %hu, for long int %ld ,for unsigned long int %lu*/ 
    sub= num1-num2;
    printf("difference of %d and %d is %u \n",num1,num2,sub);
    mult= num1*num2;
    printf("multiplication of %d and %d is %u \n",num1,num2,mult);
   

    printf("enter character=");
    scanf("%*c%c",&ch); // here %*c for supress enter character value then %c is used to input data from user
    printf("entered character and its ascii value is %C and %d",ch,ch);
    return 0;
}






