#include <stdio.h>
#include <string.h>

void removeChars(char *str2, const char *str1) {
    int i, j = 0;
    int remove[256] = {0}; 

   
    for (i = 0; str1[i] != '\0'; i++) {
        remove[(unsigned char)str1[i]] = 1;
    }

    
    for (i = 0; str2[i] != '\0'; i++) {
        if (!remove[(unsigned char)str2[i]]) {
            str2[j++] = str2[i];
        }
    }
    str2[j] = '\0';
}

int main() {
    char str1[] = "aeiou";
    char str2[] = "hello world";
    removeChars(str2, str1);
    printf("%s\n", str2); 
    return 0;
}

