#include <stdio.h>
#include <string.h>

void inputNames(char names[5][100]) {
    printf("Enter 5 student names:\n");
    for (int i = 0; i < 5; i++) {
        printf("Name %d: ", i + 1);
        scanf(" %[^\n]", names[i]); 
    }
}

void printNames(char names[5][100]) {
    printf("Student names:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d. %s\n", i + 1, names[i]);
    }
}

void sortNames(char names[5][100]) {
    
	char temp[100];
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 5; j++) {
            if (strcmp(names[i], names[j]) > 0) {
                
                strcpy(temp, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], temp);
            }
        }
    }
}

int main() {
    char names[5][100];

    inputNames(names);        
    printf("\nBefore sorting:\n");
    printNames(names);        

    sortNames(names);        
    printf("\nAfter sorting:\n");
    printNames(names);        

    return 0;
}

