#include <stdio.h>

char *ones[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
char *tens[] = {"", "ten", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
char *teens[] = {"ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", 
                 "sixteen", "seventeen", "eighteen", "nineteen"};

void numToWords(int n) {
    if (n == 0) { printf("zero"); return; }

    if (n >= 1000) {
        printf("%s thousand ", ones[n / 1000]);
        n %= 1000;
    }
    if (n >= 100) {
        printf("%s hundred ", ones[n / 100]);
        n %= 100;
    }
    if (n >= 20) {
        printf("%s ", tens[n / 10]);
        n %= 10;
    } else if (n >= 10) {
        printf("%s ", teens[n - 10]);
        return;
    }
    if (n > 0) {
        printf("%s", ones[n]);
    }
}

int main() {
    int num;
    printf("Enter the number\n");
    scanf("%d",&num);
    numToWords(num); 
    return 0;
}

