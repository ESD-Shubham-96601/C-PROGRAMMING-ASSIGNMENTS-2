//8. Write a function to swap two numbers.

#include<stdio.h>

void swap(int*,int*);

int main(){

    int a,b;

    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    swap(&a,&b);

    printf("After Swap: %d %d",a,b);

    return 0;
}

void swap(int *x,int *y){

    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}
