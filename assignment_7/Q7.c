#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("No names provided!\n");
        return 1;
    }

    printf("Names entered:\n");
    // argv[0] is program name, so start from argv[1]
    for (int i = 1; i < argc; i++) {
        printf("%d. %s\n", i, argv[i]);
    }

    return 0;
}

