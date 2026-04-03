//1. Write a function to calculate factorial of a given number.
#include<stdio.h>

long factorial(int n);

int main(){

    int num;
    long result;

    printf("Enter number: ");
    scanf("%d",&num);

    result = factorial(num);

    printf("Factorial = %ld",result);

    return 0;
}

long factorial(int n){

    long fact=1;
    int i;

    for(i=1;i<=n;i++)
        fact = fact * i;

    return fact;
}
