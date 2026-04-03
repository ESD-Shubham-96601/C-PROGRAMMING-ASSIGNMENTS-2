/*1. Write a program to read a file character by character and 
display its content on screen.
*/
#include<stdio.h>
#include<string.h>




int main()
{
	char str[5];
	FILE *fp = fopen("file.txt","r");
	printf("File content : \n");
	while(fgets(str,sizeof(str),fp)!=NULL)
		printf("%s",str);
	printf("\n");
	fclose(fp);
	return 0;



}
