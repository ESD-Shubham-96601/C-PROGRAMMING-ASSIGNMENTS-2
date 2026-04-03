

#include<stdio.h>

int main()
{

int num ,d1,d2,d3,d4, rev;


printf("enter 4 digit number=\n");
scanf("%d",&num);


d1=num/1000;
d2=(num/100)%10;
d3=(num/10)%10;
d4=num%10;

printf("face value of each decimal digit is %d , %d , %d , %d \n",d1,d2,d3,d4);

printf("place value of each decimal digit is %d , %d , %d , %d \n",d1*1000,d2*100,d3*10,d4);

rev=d4*1000+d3*100+d2*10+d1;

printf("no in reverse order by changing decimal place values is =%d",rev);



return 0;
}
