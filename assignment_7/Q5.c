#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void inputNames(char *names[5]) {
    char buffer[100];
    printf("Enter 5 student names:\n");

    for (int i = 0; i < 5; i++) {
        printf("Name %d: ", i + 1);
        scanf(" %[^\n]", buffer);  

        names[i] = (char *)malloc(strlen(buffer) + 1);

        if (names[i] == NULL) {
            printf("Memory allocation failed!\n");
            exit(1);  
        }

        strcpy(names[i], buffer);  
    }
}

void printNames(char *names[5]) {
    printf("Student Names:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d. %s\n", i + 1, names[i]);
    }
}

void sortNames(char *names[5]) {
    char *temp;
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 5; j++) {
            if (strcmp(names[i], names[j]) > 0) {
                

                temp = names[i];
                names[i] = names[j];
                names[j] = temp;
            }
        }
    }
}

void freeNames(char *names[5]) {
    for (int i = 0; i < 5; i++) {
        free(names[i]);
    }
}

int main() {
    char *studentNames[5];

    inputNames(studentNames);    
    printf("\nBefore Sorting:\n");
    printNames(studentNames);     

    sortNames(studentNames);          
    printf("\nAfter Sorting:\n");
    printNames(studentNames);          

    freeNames(studentNames);           
    return 0;
}

