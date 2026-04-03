// 1. Write a function to calculate factorial of a given number using recursion.
#include<stdio.h>

long factorial(int);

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

    if(n==0 || n==1)
        return 1;

    return n * factorial(n-1);
}
