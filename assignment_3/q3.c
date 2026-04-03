/*3.
Write a program to accept a number and
a. Calculate sum of digits of integer
Input: 9362
Output: 9 + 3 + 6 + 2 = 20
b. Reverse the number
Input: 9362
Output: 2639
c. Check whether given number is numeric palindrome or not
Input: 9362
Output: 9362 is not a numeric palindrome
Input: 36963
Output: 36963 is a numeric palindrome
d. Check whether it is Armstrong no. (when sum of cube of all digits of equals the number
then the number is called as Armstrong number)
Example: 153
(1 * 1 * 1)+(5 * 5 * 5)+(3 * 3 * 3) = 1 + 125 + 27 = 153
Input: 936
Output: 936 is not an Armstrong number
Input: 153
Output: 153 is an Armstrong number
*/

#include<stdio.h>
#include<math.h>
int main()
{
	int num,d=0,temp;
	

	printf("enter a number :");
	scanf("%d",&num);

temp=num;
	while(temp>0)
{
temp=temp/10;
d++;
}


int arr[d];
	temp=num;
	for(int i=d-1;i>=0;i--)
	{
     arr[i]=temp%10;
	 temp=temp/10;
	}


	for(int i=0;i<d;i++)
	{
		printf("%d ",arr[i]);
	}

//a. Calculate sum of digits of integer

printf("\n\na. Calculate sum of digits of integer \noutput: ");
int sum=0;
for(int i=0;i<d;i++)
	{
		printf("%d+",arr[i]);
         sum+=arr[i];
	}
printf("\b= %d\n",sum);


//b. Reverse the number
printf("\n\nb. Reverse the number \n");
int rev=0;
	for(int i=d-1;i>=0;i--)
	{
		rev=rev*10+arr[i];
	}
printf("reverse number = %d\n",rev);



//c. Check whether given number is numeric palindrome or not
if(num==rev)
	printf("\n number %d is palindrome\n",num);

	else
	printf("\n number %d is not palindrome\n",num);



//d. Check whether it is Armstrong no. (when sum of cube of all digits of equals the number)
int arm=0;
for(int i=0;i<d;i++)
arm+= pow(arr[i],d);

printf("arm = %d\n",arm);


if(num==arm)
	printf("\n number %d is armstrong number\n",num);

	else
	printf("\n number %d is not armstrong number \n",num);


	return 0;
	
}
