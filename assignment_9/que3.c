#include <stdio.h>
#include <stdlib.h>


void copyFileLineByLine(FILE *sorc, FILE *dest) {
    char line[1000];

    while (fgets(line, sizeof(line), sorc) != NULL) {
        fputs(line, dest);
    }
}

int main() {
    char sourceFileName[100], destFileName[100];
    FILE *srcFile, *destFile;

    
    printf("Enter the source file name: ");
    scanf("%s", sourceFileName);
    printf("Enter the destination file name: ");
    scanf("%s", destFileName);

   	srcFile = fopen(sourceFileName, "r");
    if (srcFile == NULL) {
        perror("Error opening source file");
        return 1;
    }

   
    destFile = fopen(destFileName, "w");
    if (destFile == NULL) {
        perror("Error opening destination file");
        fclose(srcFile);
        return 1;
    }


    copyFileLineByLine(srcFile, destFile);
    printf("\nFile copied successfully (line by line).\n");


    fclose(srcFile);
    fclose(destFile);

    return 0;
}

