#include<stdio.h>

int _strcmp(char* , char*);
void accept_string(char *str){
	printf("Enter the string\n");
	scanf("%s",str);
}

void print_string(char *str){
	printf("%s\n",str);
}


int main(){

	char str[20],str1[20];
	accept_string(str);
	accept_string(str1);


	print_string(str);
	print_string(str1);



	int res = _strcmp(str,str1);
	printf("%d \n",res);


	return 0;


}


int _strcmp(char *str, char *str1){
	int i;
	for(i = 0; str[i] != '\0'; i++){
		if(str[i] != str1[i]){
			return str[i] - str1[i];
		}

	}

	return str[i] - str1[i];
	
}

		


	
