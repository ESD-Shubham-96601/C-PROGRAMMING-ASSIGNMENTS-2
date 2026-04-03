//3. Print the ASCII value of user entered character in decimal, hex, octal format and also print the character for user entered ASCII value


#include<stdio.h>
int main()
{
char ch;
printf("enter a character =\n");
scanf("%c",&ch);

printf("user entered character is %c its decimal=%d , hex=%x , octal=%o \n ",ch,ch,ch,ch);

int a;
printf("enter ascii value =\n");
scanf("%d",&a);

printf("ascii value = %d and its character = %c",a,a);



return 0;

}

