#include<stdio.h>
#include<string.h>
void _strrev(char* str){
	int length = strlen(str);
	for(int i = 0; i<= length/2;i++){
		char temp = str[i];
		str[i] = str[length-i-1];
		str[length-i-1] = temp;
	}

}
		
int main(){

	char str[20];
	printf("Enter the string to reverse\n");
	scanf("%s",str);


	_strrev(str);
	printf("%s \n",str);
	printf("\n");
//	printf("The length of the string is %d\n",length);


return 0;

}









