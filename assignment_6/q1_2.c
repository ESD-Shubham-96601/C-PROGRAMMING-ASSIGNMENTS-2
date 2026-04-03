#include<stdio.h>


void _strcpy(char src[] , char*);
int main(){
	

	char str[20];
	char str1[20];
	printf("Enter the string\n");
	scanf("%s",str);


	_strcpy(str,str1);
	printf("%s",str1);

	return 0;

}


void _strcpy(char src[], char *dest){

	for(int i = 0; src[i] != '\0'; i++){
		dest[i] = src[i];
	}
}

