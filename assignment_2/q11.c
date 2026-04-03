/*13. Write a program to accept a point in Cartesian co-ordinate system and decide the quadrant in
which the point lies. Also check for special cases point lies on */


#include<stdio.h>

int main()
{
float x,y;

printf("x axis co-ordinate=");
scanf("%f",&x);
printf("y axis co-ordinate=");
scanf("%f",&y);


if(x==0.0&&y==0.0)
	printf("point at origin \n");

else if (x>0.0&&y==0.0)
	printf("point at positive x axis \n");

else if (x<0.0&&y==0.0)
	printf("point at negative x axis \n");

else if (x==0.0&&y>0.0)
	printf("point at positive y axis \n");

else if (x==0.0&&y<0.0)
	printf("point at negative y axis \n");


else if (x>0.0&&y>0.0)
	printf("point at 1st quadrant \n");

else if (x<0.0&&y>0.0)
	printf("point at 2nd quadrant \n");

else if (x<0.0&&y<0.0)
	printf("point at 3rd quadrant \n");

else if (x>0.0&&y<0.0)
	printf("point at 4th quadrant \n");




return 0;
}
