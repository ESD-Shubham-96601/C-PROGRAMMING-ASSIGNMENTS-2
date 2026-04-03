#include<stdio.h>

void _strncat(char* ,char*,int);
int main(){

	char str[20];
	char str1[20] = "Patil";
	printf("Enter string1\n");
	scanf("%s",str);
	printf("Enter stirng2\n");
	scanf("%*c%s",str1);
	printf("Enter first n characters number to concatinate\n");
	int n;
	scanf("%d",&n);

	_strncat(str,str1,n);
	printf("%s \n",str1);
	printf("\n");
//	printf("The length of the string is %d\n",length);


return 0;

}




void _strncat(char *src, char *dest,int n){
	int i;
	for(i = 0; dest[i] != '\0'; i++);
	for(int j = 0; j<n; j++){
		dest[i++] = src[j];
	}

	dest[i] = '\0';


}




