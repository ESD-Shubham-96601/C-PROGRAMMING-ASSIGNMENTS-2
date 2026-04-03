#include <stdio.h>

void findAndReplace(char *src, char *find, char *replace, char *result) {
    int i = 0, j = 0, k = 0;
    int findLen = 0, replaceLen = 0;

  
    while (find[findLen] != '\0') findLen++;
    while (replace[replaceLen] != '\0') replaceLen++;

    while (src[i] != '\0') {
       
        int match = 1;
        for (j = 0; j < findLen; j++) {
            if (src[i + j] == '\0' || src[i + j] != find[j]) {
                match = 0;
                break;
            }
        }

        if (match) {
            
            for (j = 0; j < replaceLen; j++) {
                result[k++] = replace[j];
            }
            i += findLen; 
        } else {
            
            result[k++] = src[i++];
        }
    }

    result[k] = '\0'; 
}

int main() {
    char src[200] = "This is test time";
    char find[] = "is";
    char replace[] = "was";
    char result[200];

    findAndReplace(src, find, replace, result);

    printf("%s\n", result); 
    return 0;
}

