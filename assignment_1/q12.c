/*12. Extend above program (11) to print ranges for float, double, and long double. Use <float.h>.
“float” numbers can be printed using %f, %g, %e, %E.*/



#include<stdio.h>
#include<limits.h>  
#include<float.h>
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
 


printf("\nsize for  float variables is = %ld byte \n",sizeof(float));
printf("range of double is min= %e to max= %e\n",FLT_MIN,FLT_MAX);

printf("\nsize for  double variables is = %ld byte \n",sizeof(double));
printf("range of double is min= %e to max= %e\n",DBL_MIN,DBL_MAX);


printf("\nsize for long double variables is = %ld byte \n",sizeof(long double));
printf("range of long double is min= %Le to max= %Le\n",LDBL_MIN,LDBL_MAX);

return 0;

}
