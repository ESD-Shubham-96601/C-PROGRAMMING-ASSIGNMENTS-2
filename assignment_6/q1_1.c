#include<stdio.h>

int _strlen(char*);
int main(){

	char str[20];

	scanf("%s",str);


	int length = _strlen(str);
	printf("The length of the string is %d\n",length);


return 0;

}




int _strlen(char *str){
	int count = 0;
	for(int i = 0; str[i] != '\0'; i++){
		count++;
	}

	return count;

}




