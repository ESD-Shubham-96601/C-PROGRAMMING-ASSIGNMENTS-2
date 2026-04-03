#include <stdio.h>
#include <stdlib.h>


void copyFileLineByLine(FILE *sorc, FILE *dest) {
    char line[1000];
    while (fgets(line, sizeof(line), sorc) != NULL) {
        fputs(line, dest);
    }
}

int main(int argc, char *argv[]) {
    FILE *srcFile, *destFile;

  
    if (argc != 3) {
        printf("Usage: %s <source_file> <destination_file>\n", argv[0]);
        return 1;
    }

  
    srcFile = fopen(argv[1], "r");
    if (srcFile == NULL) {
        perror("Error opening source file");
        return 1;
    }

 
    destFile = fopen(argv[2], "w");
    if (destFile == NULL) {
        perror("Error opening destination file");
        fclose(srcFile);
        return 1;
    }


    copyFileLineByLine(srcFile, destFile);
    printf("File copied successfully (line by line).\n");


    fclose(srcFile);
    fclose(destFile);

    return 0;
}

