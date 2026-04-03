#include <stdio.h>

int myAtoi(const char *str) {
    int i = 0, num = 0, sign = 1;

   
    while (str[i] == ' ') i++;

    
    if (str[i] == '-') {
        sign = -1;
        i++;
    } else if (str[i] == '+') {
        i++;
    }

   
    while (str[i] >= '0' && str[i] <= '9') {
        num = num * 10 + (str[i] - '0');
        i++;
    }

    return num * sign;
}

int main() {
    printf("%d\n", myAtoi("  -1234")); 
    return 0;
}

