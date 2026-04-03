//2. Write a program to crate four function calculator. Four functions are +, - , *, /



#include<stdio.h>

int main()
{
int n1,n2;
float res;
char opr;
printf("enter value for two numbers:");
scanf("%d%d",&n1,&n2);

printf("enter a operator +,-,*,/  :\n");
scanf("%*c%c",&opr);

switch(opr)
{
	case '+': res=n1+n2;
			  break;

	case '-': res=n1-n2;
			  break;

	case '*': res=n1*n2;
			  break;
    
	case '/':if(n2==0)
			 {
				 printf("cannot divide by zero\n ");
			  
			 }
			 else
			 {
			 res=(float)n1/n2;
			 }
		      break;
	default : printf("invalid operator \n");		  

}
if(n2!=0 && opr=='/'|| opr!='/')
printf("result :  %d %c %d = %.2f\n",n1,opr,n2,res);



	return 0;
}
