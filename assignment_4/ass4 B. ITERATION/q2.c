//2. Write a function to calculate power using recursion.

#include<stdio.h>

int power(int,int);

int main(){

    int base,exp,res;

    printf("Enter base and exponent: ");
    scanf("%d%d",&base,&exp);

    res = power(base,exp);

    printf("Result = %d",res);

    return 0;
}

int power(int b,int e){

    if(e==0)
        return 1;

    return b * power(b,e-1);
}
