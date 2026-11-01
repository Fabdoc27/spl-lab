#include <stdio.h>
#include <string.h>

/*
Write a C program that takes a person's full name as input and converts it into title case, where the first letter of each word is uppercase and all remaining letters are lowercase. For example:
if input:aBdUL baTen
output: Abdul Baten
*/

int main() {
    char s[1001];
    printf("Please enter your name: \n");
    fgets(s, sizeof(s), stdin);

    int len = strlen(s), in_word = 0;

    for (int i = 0; i < len; i++) {
        if (s[i] == ' ' || s[i] == '\n') {
            in_word = 0;
        } else {
            if (in_word == 0) {
                if (s[i] >= 'a' && s[i] <= 'z') {
                    s[i] = s[i] - 32;
                }
                in_word = 1;
            } else {
                if (s[i] >= 'A' && s[i] <= 'Z') {
                    s[i] = s[i] + 32;
                }
            }
        }
    }

    printf("Title case name: %s", s);
    return 0;
}
