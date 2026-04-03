#include<stdio.h>


void _strncpy(char src[] , char*,int);
int main(){
	

	char str[20];
	char str1[20];
	printf("Enter the string\n");
	scanf("%s",str);
//	printf("Enter another string to copy\n ");
//	scanf("%s",str1);
	int n;
	printf("Enter the first n numbers to cpoy\n");
	scanf("%d",&n);


	_strncpy(str,str1,n);
	printf("%s\n",str1);

	return 0;

}


void _strncpy(char src[], char *dest,int n){
	int i;
	for(i = 0; i<n; i++){
		dest[i] = src[i];
	}

	dest[i] = '\0';
}

