/* Write a structure to store school student information. The student result is one of the members
	of this information. Note that till 4th standard school follows grade scheme (A / B / C) and after
	4th standard it follows percentage pattern. Accept the information of 3 students from the user
	and display it again.
*/

#include<stdio.h>

typedef struct student
{
	int rollno;			
	char name[20];			
	int std;			
	struct result
	{
		char grade;				
		float percentage;	
	}result;
}stud_t;			

void accept_student(stud_t *st);
void print_student(const stud_t *st);


int main(void)
{
	stud_t st;

	printf("sizeof(stud_t) = %ld\n", sizeof(stud_t));

	accept_student(&st);
	print_student(&st);
	return 0;
}

void accept_student(stud_t *st)
{
	printf("Enter student info (rollno, name, std) : ");
	scanf("%d %s %d", &st->rollno, st->name, &st->std);
	if(st->std < 5)
	{
		printf("Enter grade : ");
		scanf(" %c", &st->result.grade);
	}
	else
	{
		printf("Enter percentage : ");
		scanf("%f", &st->result.percentage);
	}
}

void print_student(const stud_t *st)
{
	printf("Name : %s\n", st->name);
	printf("Rollno : %d\n", st->rollno);
	printf("Std : %d\n", st->std);
	if(st->std < 5)
		printf("Grade : %c\n", st->result.grade);
	else
		printf("Percentage : %f\n", st->result.percentage);

}



















