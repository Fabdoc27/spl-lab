#include <stdio.h>
#include <string.h>

// Write a C program to count the number of vowels and consonants in a given string.

int main() {
    char s[1001];
    printf("Please enter a string: \n");
    fgets(s, sizeof(s), stdin);

    int len = strlen(s), v_count = 0, c_count = 0;

    for (int i = 0; i < len; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u') {
                v_count++;
            } else {
                c_count++;
            }
        } else if (s[i] >= 'A' && s[i] <= 'Z') {
            if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U') {
                v_count++;
            } else {
                c_count++;
            }
        }
    }

    printf("Vowel count: %d and consonant count: %d", v_count, c_count);
    return 0;
}
