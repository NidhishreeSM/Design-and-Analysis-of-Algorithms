#include <stdio.h>
#include <string.h>

#define SIZE 256

void shiftTable(char pattern[], int m, int table[]) {
    int i;


    for (i = 0; i < SIZE; i++) {
        table[i] = m;
    }

    for (i = 0; i < m - 1; i++) {
        table[(unsigned char)pattern[i]] = m - 1 - i;
    }
}

int horspool(char text[], char pattern[]) {
    int n = strlen(text);
    int m = strlen(pattern);
    int table[SIZE];

    shiftTable(pattern, m, table);

    int i = m - 1;

    while (i < n) {
        int k = 0;

        while (k < m && pattern[m - 1 - k] == text[i - k]) {
            k++;
        }

        if (k == m) {
            return i - m + 1;
        } else {
            i += table[(unsigned char)text[i]];
        }
    }

    return -1;
}

int main() {
    char text[100], pattern[100];

    printf("Enter text: ");
    scanf("%s", text);

    printf("Enter pattern: ");
    scanf("%s", pattern);

    int result = horspool(text, pattern);

    if (result != -1) {
        printf("Pattern found at index: %d\n", result);
    } else {
        printf("Pattern not found\n");
    }

    return 0;
}
