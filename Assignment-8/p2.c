#include <stdio.h>
#include <string.h>

// Write a C program to count the number of words in a sentence.

int main() {
    char s[100001];
    printf("Please enter a sentence: \n");
    fgets(s, sizeof(s), stdin);

    int len = strlen(s), count = 0, in_word = 0;

    for (int i = 0; i < len; i++) {
        if (s[i] == ' ' || s[i] == '\n') {
            in_word = 0;
        } else if (in_word == 0) {
            count++;
            in_word = 1;
        }
    }

    printf("Number of words: %d", count);
    return 0;
}
