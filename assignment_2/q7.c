/*7. Write a program to display number of days in the given year. Check condition for leap year. A
year is a leap year if it is divisible by 4 but not by 100, except that years divisible by 400 are leap
years.
a. Without using logical operators
b. Using logical operators
c. Conditional operator
*/


#include<stdio.h>

int main()
{
int year ;
do
{
printf("\n\nenter a year:");
scanf("%d",&year);


//a. Without using logical operators
/*
   printf("a. Without using logical operators\n");
   if(year % 100== 0)
{
	if(year % 400==0)
	printf("year %d is leap year and 366 days \n",year);

	else
		printf("year %d is non leap year and 365 days\n",year);
}
else if(year % 4== 0)
	printf("year %d is leap year and 366 days \n",year);

	else
	printf("year %d is non leap year and 365 days \n",year);

	*/

//b. Using logical operators

/*printf("b. Using logical operators\n");
if((year%4==0 && year%10!=0)||year %400==0)
	printf("year %d is leap year and 366 days \n",year);

	else
	printf("year %d is non leap year and 365 days\n",year);
*/
//c. Conditional operator
printf(" c. Conditional operator\n");
int days;
days=year%100!=0 ? (year%4==0 ? 366:365):(year%400==0 ? 366:365);

days==366 ? printf("year %d is leap year and 366 days \n",year):printf("year %d is non leap year and 365 days\n",year);
	}while(year!=0);
return 0;
}
