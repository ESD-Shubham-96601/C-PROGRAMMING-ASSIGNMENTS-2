/*7. Write a function to calculate sum and product into a single function.
b. Without using global variables
*/
#include<stdio.h>

void calculate(int,int,int*,int*);

int main(){

    int a,b,sum,product;

    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    calculate(a,b,&sum,&product);

    printf("Sum = %d\n",sum);
    printf("Product = %d",product);

    return 0;
}

void calculate(int x,int y,int *s,int *p){

    *s = x+y;
    *p = x*y;
}
