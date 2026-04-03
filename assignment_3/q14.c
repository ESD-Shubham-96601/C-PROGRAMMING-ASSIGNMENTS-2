/*
   14. Write a program to accept a number and check whether it is Prime no.
*/


#include<stdio.h>

int main()
{
	int num;
do
{
	printf("\n\nenter a natural  number:");
	scanf("%d",&num);
if(num==1)
{
	printf("1 is not prime nor composite\n");
continue;
}
int flag=0;

	for(int i=2;i<=num/2;i++)
	{
		if(num%i==0)
		{
			flag=1;
			break;
		}
	}
if(flag==0)
	printf("number %d is  prime \n",num);

else
	printf("number %d is not prime it is composite \n",num);
	}while(num!=0);


return 0;
}
