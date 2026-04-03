// 9. Write a program to convert temperature in Celsius to Fahrenheit and vice versa. Formula for conversion is

#include<stdio.h>

int main()
{

float tempc, tempf;


printf("enter temperature in celsius = \n ");
scanf("%f",&tempc);

tempf=tempc*9/5+32;

printf("temperature in fahrenheit is = %.2f\n",tempf);


printf("enter temperature in fahrenheit = \n ");
scanf("%f",&tempf);

tempc=(tempf-32)*5/9;

printf("temperature in celsius is = %.2f",tempc);




return 0;
}
