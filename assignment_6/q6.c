#include <stdio.h>

char* myItoa(int value, char *str, int base) {
    char temp[50];
    int i = 0, j, sign = 0;

    if (value == 0) {
        str[0] = '0'; str[1] = '\0';
        return str;
    }

    if (value < 0 && base == 10) {
        sign = 1;
        value = -value;
    }

    
    while (value > 0) {
        int rem = value % base;
        temp[i++] = (rem > 9) ? (rem - 10 + 'A') : (rem + '0');
        value /= base;
    }

    if (sign) temp[i++] = '-';

    
    for (j = 0; j < i; j++) {
        str[j] = temp[i - j - 1];
    }
    str[i] = '\0';

    return str;
}

int main() {
    char buffer[50];
    printf("%s\n", myItoa(255, buffer, 16)); 
    printf("%s\n", myItoa(-123, buffer, 10)); 
    return 0;
}

