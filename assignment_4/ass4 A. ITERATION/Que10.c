/*10. Write function to check whether given year is leap or not. Write another function to print
number of days in given month. */
#include<stdio.h>

int isLeap(int y);
int days(int m,int y);

int main(){

    int month,year;

    printf("Enter month and year: ");
    scanf("%d%d",&month,&year);

    printf("Days = %d",days(month,year));

    return 0;
}

int isLeap(int y){

    if((y%4==0 && y%100!=0) || y%400==0)
        return 1;

    return 0;
}

int days(int m,int y){

    if(m==1||m==3||m==5||m==7||m==8||m==10||m==12)
        return 31;

    if(m==4||m==6||m==9||m==11)
        return 30;

    if(m==2){
        if(isLeap(y))
            return 29;
        else
            return 28;
    }

    return 0;
}
