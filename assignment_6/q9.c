#include <stdio.h>
#include <string.h>

void findAndReplace(char *src, const char *find, const char *replace) {
    char buffer[200];
    char *pos;
    int lenFind = strlen(find);
    int lenReplace = strlen(replace);

    buffer[0] = '\0';

    while ((pos = strstr(src, find)) != NULL) {
        int lenBefore = pos - src;

        strncat(buffer, src, lenBefore);  
        strcat(buffer, replace);           
        src = pos + lenFind;               
    }
    strcat(buffer, src);

    strcpy(src, buffer); 
}

int main() {
    char src[200] = "This is test time";
    findAndReplace(src, "is", "was");
    printf("%s\n", src); 
    return 0;
}

