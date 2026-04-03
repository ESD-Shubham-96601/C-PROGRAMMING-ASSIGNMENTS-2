/* 7. Write a function to calculate sum and product into a single function.
a. Using global variables (for result)
b. Without using global variables
*/

#include<stdio.h>

int sum,product;

void calculate(int,int);

int main(){

    int a,b;

    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    calculate(a,b);

    printf("Sum = %d\n",sum);
    printf("Product = %d",product);

    return 0;
}

void calculate(int x,int y){

    sum = x+y;
    product = x*y;
}
