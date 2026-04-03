//6. Write a function to print a given number in hexadecimal format.

#include<stdio.h>

void hex(int);

int main(){

    int num;

    printf("Enter number: ");
    scanf("%d",&num);

    hex(num);

    return 0;
}

void hex(int n){

    if(n==0)
        return;

    hex(n/16);

    int r = n%16;

    if(r<10)
        printf("%d",r);
    else
        printf("%c",r+55);
}
