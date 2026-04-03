#include<stdio.h>
#include<string.h>




int _stricmp(char *src,char *dest){
	
	char ch,ch1;
	for(int i = 0; src[i] != '\0'; i++){
		ch = tolower(src[i]);
		ch1 = tolower(dest[i]);

		if(ch != ch1){
			return ch - ch1;
		}

	}

	return ch - ch1;

}

	


int main(){




	printf("Enter the string1\n");
	char str1[20] , str2[20];
	scanf("%s",str1);
	printf("Enter the another string\n");
	scanf("%s",str2);
	
 	int res = _stricmp(str1,str2);
	
	printf("%d\n",res);


return 0;
}




