/* Write a function to sort array of student’s information by roll number. Write another function to
	sort student’s information by name.
*/

#include <stdio.h>
#include <string.h>

struct student {
    int roll_no;
    char name[20];
    float marks;
};

void sort_by_roll_no(struct student students[], int n) 
{
    struct student temp;
    for (int i = 0; i < n-1; i++) 
	{
        for (int j = 0; j < n - i - 1; j++) 
		{
            if (students[j].roll_no > students[j+1].roll_no) 
			{
                temp = students[j];
                students[j] = students[j+1];
                students[j+1] = temp;
            }
        }
    }
}

void sort_by_name(struct student students[], int n) 
{
    struct student temp;
    for (int i = 0; i < n-1; i++) 
	{
        for (int j = 0; j < n - i - 1; j++) 
		{
            if (strcmp(students[j].name, students[j+1].name) > 0) 
			{
                temp = students[j];
                students[j] = students[j+1];
                students[j+1] = temp;
            }
        }
    }
}

void print_students(struct student students[], int n) 
{
    for (int i = 0; i < n; i++) 
	{
        printf("Roll No: %d, Name: %s, Marks: %.2f\n", 
        students[i].roll_no, students[i].name, students[i].marks);
    }
}

int main() 
{
    struct student students[4] = {
        {105, "Atharv", 85.5},
        {102, "Yashraj", 91.0},
        {108, "Abhishek", 78.5},
        {101, "Swapnil", 88.0}
    };

    int n = 4;

    printf("Original list:\n");
    print_students(students, n);

    sort_by_roll_no(students, n);
    printf("\nSorted by roll number:\n");
    print_students(students, n);

    sort_by_name(students, n);
    printf("\nSorted by name:\n");
    print_students(students, n);

    return 0;
}














