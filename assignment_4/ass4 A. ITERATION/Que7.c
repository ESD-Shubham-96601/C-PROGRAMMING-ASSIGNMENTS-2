//7. Write a function to print given number of terms of Fibonacci series.
#include<stdio.h>

void fibonacci(int n);

int main(){

    int terms;

    printf("Enter terms: ");
    scanf("%d",&terms);

    fibonacci(terms);

    return 0;
}

void fibonacci(int n){

    int a=0,b=1,c,i;

    for(i=1;i<=n;i++){
        printf("%d ",b);
        c=a+b;
        a=b;
        b=c;
    }
}
