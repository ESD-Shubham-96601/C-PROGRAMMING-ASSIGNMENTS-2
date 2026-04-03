/* 	Write a structure to store school student information. Note that assuming the records are
	maintained till 12th standard student, standard field do not occupy more than 4 bits. Also
	student gender can be stored as a single bit. Consider age to be maximum 32 years. Accept the
	information of 3 students from the user and display it again.
*/

#include<stdio.h>

struct student {
    int roll_no;
    char name[20];
    int standard : 4; 
  	int gender : 1;    
   	int age : 5;       
};

void accept_student(struct student *s) 
{
    printf("Enter roll number: ");
    scanf("%d", s->roll_no);

    printf("Enter name: ");
    scanf("%s", s->name);

    printf("Enter standard (1-12): ");
    scanf("%d", s->standard);

    printf("Enter gender (0 for Male, 1 for Female): ");
    scanf("%d", s->gender);

    printf("Enter age (max 32): ");
    scanf("%d", s->age);
}

void print_student(struct student s) 
{
    printf("Roll No: %d, Name: %s, Standard: %d, Gender: %d, Age: %d\n",
           s.roll_no, s.name, s.standard, (s.gender == 0) ? "Male" : "Female", s.age);
}

int main() 
{
    struct student students[3];

    printf("Enter details for 3 students:\n");
    for (int i = 0; i < 3; i++) 
	{
        printf("\nStudent %d:\n", i + 1);
        accept_student(&students[i]);
    }

    printf("\nStudent details entered:\n");
    for (int i = 0; i < 3; i++) 
	{
        print_student(students[i]);
    }

    return 0;
}

