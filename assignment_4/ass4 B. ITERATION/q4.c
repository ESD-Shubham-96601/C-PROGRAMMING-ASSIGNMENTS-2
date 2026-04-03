/* 4. Write a function to calculate nth term of the Fibonacci series using recursion. Write another function to print given number of terms of Fibonacci series
*/
#include<stdio.h>

int fib(int);
void printFib(int);

int main(){

    int n;

    printf("Enter number of terms: ");
    scanf("%d",&n);

    printFib(n);

    return 0;
}

int fib(int n){

    if(n==0) return 0;
    if(n==1) return 1;

    return fib(n-1) + fib(n-2);
}

void printFib(int n){

    int i;

    for(i=1;i<=n;i++)
        printf("%d ",fib(i));
}
