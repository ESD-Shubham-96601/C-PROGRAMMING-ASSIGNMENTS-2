#include<stdio.h>
#include<string.h>
int _strchr(char* str,char ch){
	
	for(int i = 0; str[i] != '\0';i++){
		if(str[i] == ch){
			return i;
		}
	}

}
		
int main(){

	char str[20];
	printf("Enter the string\n");
	scanf("%s",str);
	printf("Enter the character\n");
	char ch;
	scanf("%*c%c",&ch);

	int res = _strchr(str,ch);
 \n",res);
	else 
		printf("Not found the string\n");

	printf("\n");
//	printf("The length of the string is %d\n",length);


return 0;

}









