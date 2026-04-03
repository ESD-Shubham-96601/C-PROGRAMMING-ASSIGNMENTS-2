/*11. Write a program to determine the ranges of char, short, int, and long variables, both signed and
unsigned, by printing appropriate values from standard headers.
Do not use spaces to align table columns.
(note: the size and range changes from compiler to compiler)
	*/



#include<stdio.h>
#include<limits.h>  
int main()
{
printf("range of char is min= %d to max= %d\n",CHAR_MIN,CHAR_MAX);
printf("range of Unsigned char is min= %d to max= %d\n",0,UCHAR_MAX);

printf("range of short int is min=%hd to max=%hd\n",SHRT_MIN,SHRT_MAX);
printf("range of unsigned short int is min= 0 to max= %hu\n",USHRT_MAX);

printf("range of int is min= %d to max= %d\n",INT_MIN,INT_MAX);
printf("range of unsigned int is min= 0 to max= %u \n",UINT_MAX);

printf("range of long int is min= %ld to max= %ld\n",LONG_MIN,LONG_MAX);
printf("range of unsigned long int is min= 0 to max= %lu\n",ULONG_MAX);
 

return 0;

}
