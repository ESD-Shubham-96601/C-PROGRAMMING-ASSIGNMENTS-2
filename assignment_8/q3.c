/* Write a function to accept array of student’s information from the user. Write another function
	to print the array student’s information. Re-use these functions in rest of the assignments
	wherever required.
*/

#include<stdio.h>

struct student 
{
    int roll_no;
    char name[20];
    float marks;
};

void accept_students(struct student students[], int n) 
{
    for (int i = 0; i < n; i++) 
	{
        printf("Enter info for student %d (roll_no name marks): ", i + 1);
        scanf("%d %s %f", &students[i].roll_no, students[i].name, &students[i].marks);
    }
}

void print_students(struct student students[], int n) 
{
    printf("\nStudent details:\n");
    for (int i = 0; i < n; i++) 
	{
        printf("Student %d: Roll No: %d, Name: %s, Marks: %.2f\n",
               i + 1, students[i].roll_no, students[i].name, students[i].marks);
    }
}

int main() 
{
    int n;

    printf("How many students? ");
    scanf("%d", &n);

    struct student students[n];

    accept_students(students, n);
    print_students(students, n);

    return 0;
}

