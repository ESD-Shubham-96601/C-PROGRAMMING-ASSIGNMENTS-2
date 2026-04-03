//Write a function to print a given number in binary format.

#include<stdio.h>

void binary(int);

int main(){

    int num;

    printf("Enter number: ");
    scanf("%d",&num);

    binary(num);

    return 0;
}

void binary(int n){

    if(n==0)
        return;

    binary(n/2);

    printf("%d",n%2);
}
