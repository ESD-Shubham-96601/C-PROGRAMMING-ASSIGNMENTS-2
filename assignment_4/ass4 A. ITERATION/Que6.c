//6. Write a function to print Pascal triangle of given number of rows.

#include<stdio.h>

void pascal(int n);

int main(){

    int rows;

    printf("Enter rows: ");
    scanf("%d",&rows);

    pascal(rows);

    return 0;
}

void pascal(int n){

    int i,j,num;

    for(i=0;i<n;i++){

        num=1;

        for(j=0;j<=i;j++){
            printf("%d ",num);
            num = num*(i-j)/(j+1);
        }

        printf("\n");
    }
}
