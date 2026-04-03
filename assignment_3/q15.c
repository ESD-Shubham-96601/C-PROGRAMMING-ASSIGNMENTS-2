/*15. Modify the menu driven program for four function calculator. Add a menu item to choose
  option exit. The program continues till user chooses option exit.
 */


#include<stdio.h>

int main()
{
	int n1,n2;
	float res;
	char opr;
	do 
	{
		printf("\n\nenter value for two numbers:");
		scanf("%d%d",&n1,&n2);

		printf("for exit loop press '$'n enter a operator: +,-,*,/,%% : \n");
		scanf("%*c%c",&opr);

		switch(opr)
		{
			case '+': res=n1+n2;
					  printf("result :  %d %c %d = %.2f\n",n1,opr,n2,res);
					  break;

			case '-': res=n1-n2;
					  printf("result :  %d %c %d = %.2f\n",n1,opr,n2,res);
					  break;

			case '*': res=n1*n2;
					  printf("result :  %d %c %d = %.2f\n",n1,opr,n2,res);
					  break;

			case '/':if(n2==0)
					 {
						 printf("cannot divide by zero\n ");

					 }
					 else
					 {
						 res=(float)n1/n2;
						 printf("result :  %d %c %d = %.2f\n",n1,opr,n2,res);
					 }
					 break;
			case'%' :if(n2==0)
					 {
						 printf("cannot divide by zero\n ");
						 continue;
					 }
					 else
					 {
						 res= n1 % n2;
						 printf("result :  %d %c %d = %.2f\n",n1,opr,n2,res);
					 }			
					 break;

			default : printf("invalid operator \n"); 
		}
		//if(n2!=0 && opr=='/'|| opr!='/')
		//printf("result :  %d %c %d = %.2f\n",n1,opr,n2,res);

	}while(opr!='$');

	return 0;
}
