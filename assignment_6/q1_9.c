#include<stdio.h>



char *_strstr(char* src,char* substr){


	for(int i = 0; src[i] != '\0'; i++){

		if(src[i] == substr[0]){
			int a = i,j;
			for(j = 0; substr[j] != '\0'; j++){

				if(src[a++] != substr[j]){
					break;
				}
			}
			if(substr[j] == '\0')
				return &src[i];

		}


	}

	return NULL;

}


int main(){


	printf("Enter the string\n");
	char str[20],substr[20];
	
	scanf("%s",str);
	printf("Enter the substring\n");
	scanf("%s",substr);


	char *ch = _strstr(str,substr);
	if(ch != NULL)
		printf("%s\n",ch);
	else
		printf("Not found the string\n");



	return 0;

}
				

				

