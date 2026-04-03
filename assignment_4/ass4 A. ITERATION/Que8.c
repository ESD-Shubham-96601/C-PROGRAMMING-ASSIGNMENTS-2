//8. Write a function to return next term of Fibonacci series with each call to the function

#include<stdio.h>

int nextFib();

int main(){

    int i;

    for(i=1;i<=10;i++)
        printf("%d ",nextFib());

    return 0;
}

int nextFib(){

    static int a=0,b=1,c;

    c=a+b;
    a=b;
    b=c;

    return a;
}
