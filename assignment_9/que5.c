#include <stdio.h>
#include <stdlib.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

void writeStudentRecords(const char *filename) {
    FILE *file = fopen(filename, "w");
    if (file == NULL) {
        perror("Error opening file for writing");
        return;
    }

    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s;

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &s.roll);
        printf("Name: ");
        scanf(" %[^\n]", s.name);
        printf("Marks: ");
        scanf("%f", &s.marks);

        fprintf(file, "%d %s %.2f\n", s.roll, s.name, s.marks);
    }

    fclose(file);
    printf("\nRecords written successfully.\n");
}

void readStudentRecords(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        perror("Error opening file for reading");
        return;
    }

    struct Student s;
    printf("\nStudent Records from file:\n");
    printf("----------------------------\n");
    while (fscanf(file, "%d %s %f", &s.roll, s.name, &s.marks) == 3) {
        printf("Roll: %d, Name: %s, Marks: %.2f\n", s.roll, s.name, s.marks);
    }

    fclose(file);
}

int main() {
    const char *filename = "students.txt";

    writeStudentRecords(filename);
    readStudentRecords(filename);

    return 0;
}

