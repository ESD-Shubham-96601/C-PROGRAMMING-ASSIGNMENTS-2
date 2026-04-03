//5. Write a function to print a given character for a given number of times.
#include<stdio.h>

void printChar(char ch,int n);

int main(){

    char c;
    int n;

    printf("Enter character and count: ");
    scanf(" %c %d",&c,&n);

    printChar(c,n);

    return 0;
}

void printChar(char ch,int n){

    int i;

    for(i=1;i<=n;i++)
        printf("%c",ch);
}
