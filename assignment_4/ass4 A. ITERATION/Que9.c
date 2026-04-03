/*9. Write a function to indicate whether given number is prime or not. Write another function to
print prime numbers in the given range
*/

#include<stdio.h>

int isPrime(int n);
void printPrime(int a,int b);

int main(){

    int start,end;

    printf("Enter range: ");
    scanf("%d%d",&start,&end);

    printPrime(start,end);

    return 0;
}

int isPrime(int n){

    int i;

    if(n<2) return 0;

    for(i=2;i<=n/2;i++)
        if(n%i==0)
            return 0;

    return 1;
}

void printPrime(int a,int b){

    int i;

    for(i=a;i<=b;i++)
        if(isPrime(i))
            printf("%d ",i);
}
