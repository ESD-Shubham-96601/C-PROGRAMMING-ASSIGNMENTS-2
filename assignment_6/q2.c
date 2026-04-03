#include<stdio.h>
#include<string.h>



int main(){


	char str[20] = "Swapnil";
	char str1[20] = "Nivo";



	printf("%d\n",strlen(str));

	strcpy(str,str1);

	printf("%s\n",str);

	strcat(str,str1);
	printf("%s\n",str);

	printf("%d\n",strcmp(str,str1));

	char str2[20]=strrev(str1);
	printf("%s\n",str2);



	return 0;

}





