/*10. Write a program to calculate Area and Perimeter of Triangle for given length of three sides of
triangle. Use sqrt() function from math.h to calculate square root.
Perimeter & Area
Test the program using values 3,4,5 and 1, 2, 3 and 1, 2, 4 for a, b, c. Observe the results.
*/

#include<stdio.h>
#include<math.h>

int main()
{
	float a,b,c,s,perimeter,area;
printf("enter length of 3 sides of triangle =\n");
scanf("%f%f%f",&a,&b,&c);

perimeter=a+b+c;
s=perimeter/2;
area= sqrt(s*(s-a)*(s-b)*(s-c));


printf("perimeter = %.2f and area =%.2f",perimeter,area);
return 0;
}
