/* Write a function to search student’s information by roll number. Write another function to
	search student’s information by name. (linear search)
*/

#include <stdio.h>
#include <string.h>

struct student 
{
    int roll_no;
    char name[20];
    float marks;
};

int search_by_roll_no(struct student students[], int n, int roll_no) 
{
    for (int i = 0; i < n; i++) 
	{
        if (students[i].roll_no == roll_no) 
		{
            return i;
        }
    }
    return -1;
}

int search_by_name(struct student students[], int n, char name[]) 
{
    for (int i = 0; i < n; i++) 
	{   
        if (strcmp(students[i].name, name) == 0) 
		{
            return i;
        }
    }
    return -1;
}

int main() 
{
    struct student students[3] = 
	{
        {101, "Atharv", 88.5},
        {102, "Yash", 92.0},
        {103, "Swapnil", 79.0}
    };

    int roll_to_search = 102;
    char name_to_search[20] = "Swapnil";

    int index_roll = search_by_roll_no(students, 3, roll_to_search);
    if (index_roll != -1) 
	{
        printf("Student with roll no %d found: %s, marks: %.2f\n",
               roll_to_search, students[index_roll].name, students[index_roll].marks);
    } 
	else 
	{
        printf("Student with roll no %d not found.\n", roll_to_search);
    }

    int index_name = search_by_name(students, 3, name_to_search);
    if (index_name != -1) 
	{
        printf("Student with name %s found: Roll no %d, marks: %.2f\n",
               name_to_search, students[index_name].roll_no, students[index_name].marks);
    } 
	else 
	{
        printf("Student with name %s not found.\n", name_to_search);
    }

    return 0;
}

