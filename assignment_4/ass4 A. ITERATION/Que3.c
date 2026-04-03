//3. Write a function to implement four function calculator. Function would take operands and
//operator as arguments and returns result.
#include<stdio.h>

float calc(float a,float b,char op);

int main(){

    float num1,num2,result;
    char op;

    printf("Enter number operator number: ");
    scanf("%f %c %f",&num1,&op,&num2);

    result = calc(num1,num2,op);

    printf("Result = %.2f",result);

    return 0;
}

float calc(float a,float b,char op){

    if(op=='+') return a+b;
    if(op=='-') return a-b;
    if(op=='*') return a*b;
    if(op=='/') return a/b;

    return 0;
}
