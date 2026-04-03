#include <stdio.h>
#include<string.h>
#include <stdlib.h>


void copyFile(FILE *sor, FILE *dest) {
    char ch;
    while ((ch = fgetc(sor)) != EOF) {
        fputc(ch, dest);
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

  
    copyFile(srcFile, destFile);
    printf("\nFile copied successfully.\n");

    fclose(srcFile);
    fclose(destFile);

  
    destFile = fopen(destFileName, "r");
    if (destFile == NULL) {
        perror("Error opening destination file for reading");
        return 1;
    }

    printf("\nContents of destination file:\n\n");
    char ch;
    while ((ch = fgetc(destFile)) != EOF) {
        putchar(ch);
    }
    fclose(destFile);

  
    destFile = fopen(destFileName, "a");
    if (destFile == NULL) {
        perror("Error opening destination file for appending");
        return 1;
    }

    printf("\n\nEnter text to append to the destination file (type END on a new line to stop):\n");

    getchar();  
    char buffer[1000];
    while (1) {
        fgets(buffer, sizeof(buffer), stdin);
        if (strcmp(buffer, "END\n") == 0)
            break;
        fputs(buffer, destFile);
    }

    fclose(destFile);

    printf("\nUpdated contents of destination file:\n\n");
    destFile = fopen(destFileName, "r");
    if (destFile == NULL) {
        perror("Error reopening destination file");
        return 1;
    }

    while ((ch = fgetc(destFile)) != EOF) {
        putchar(ch);
    }

    fclose(destFile);

    return 0;
}

