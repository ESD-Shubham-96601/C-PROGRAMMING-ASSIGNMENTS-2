#include<stdio.h>

int _strncmp(char* , char*,int);
void accept_string(char *str){
	printf("Enter the string\n");
	scanf("%s",str);
}

void print_string(char *str){
	printf("%s\n",str);
}


int main(){

	char str[20],str1[20];
	printf("Enter string1\n");
	accept_string(str);
	accept_string(str1);

	printf("Enter string2\n");
	print_string(str);
	print_string(str1);

	printf("Enter first n numbers to compare\n");
	int n;
	scanf("%d",&n);

	int res = _strncmp(str,str1,n);
	printf("%d \n",res);


	return 0;


}


int _strncmp(char *str, char *str1,int n){
	int i;
	for(i = 0; i<n; i++){
		if(str[i] != str1[i]){
			return str[i] - str1[i];
		}

	}

	return str[i] - str1[i];
	
}

		


	
