#include<stdio.h>

void _strcat(char* ,char*);
int main(){

	char str[20];
	char str1[20] = "Patil";
	scanf("%s",str);


	_strcat(str,str1);
	printf("%s \n",str1);
	printf("\n");
//	printf("The length of the string is %d\n",length);


return 0;

}




void _strcat(char *src, char *dest){
	int i;
	for(i = 0; dest[i] != '\0'; i++);
	for(int j = 0; src[j] != '\0'; j++){
		dest[i++] = src[j];
	}

	dest[i] = '\0';


}




