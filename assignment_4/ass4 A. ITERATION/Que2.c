//2. Write a function to calculate power.
#include<stdio.h>

int power(int b,int e);

int main(){

    int base,exp,res;

    printf("Enter base and exponent: ");
    scanf("%d%d",&base,&exp);

    res = power(base,exp);

    printf("Result = %d",res);

    return 0;
}

int power(int b,int e){

    int i,result=1;

    for(i=1;i<=e;i++)
        result = result * b;

    return result;
}
