/*8. Write a program that will calculate the price for a quantity entered from the keyboard, given
that the unit price is Rs 5 and there is a discount of 10 percent for quantities over 30 and a 15
percent discount for quantities over 50.
*/


#include<stdio.h>

int main()
{
	size_t quan;
float price,discount=0.0 ;

printf("enter unit of quantity:");
scanf("%lu",&quan);



 if(quan>30&&quan<=50)
	discount=0.10;


 else if(quan>50)
discount=0.15;


 price=(quan*5)-(quan*discount*5);

 printf("final price for %lu quantities with discount %.2f is = %.2f",quan,discount*100,price);



	return 0;
}
