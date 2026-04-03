#include <stdio.h>

struct Roman { int value; char *symbol; };

struct Roman romanMap[] = {
    {1000, "M"}, {900, "CM"}, {500, "D"}, {400, "CD"},
    {100, "C"}, {90, "XC"}, {50, "L"}, {40, "XL"},
    {10, "X"}, {9, "IX"}, {5, "V"}, {4, "IV"}, {1, "I"}
};

void toRoman(int num, char *res) {
    int i = 0;
    res[0] = '\0';
    while (num > 0) {
        while (num >= romanMap[i].value) {
            strcat(res, romanMap[i].symbol);
            num -= romanMap[i].value;
        }
        i++;
    }
}

int fromRoman(const char *s) {
    int i = 0, j = 0, num = 0;
    while (s[i] != '\0') {
        for (j = 0; romanMap[j].value != 0; j++) {
            int len = strlen(romanMap[j].symbol);
            if (strncmp(s + i, romanMap[j].symbol, len) == 0) {
                num += romanMap[j].value;
                i += len;
                break;
            }
        }
    }
    return num;
}

int main() {
    char res[50];
    toRoman(1999, res);
    printf("Roman: %s\n", res);
    printf("Decimal: %d\n", fromRoman("X"));
    return 0;
}

