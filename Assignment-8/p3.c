#include <stdio.h>
#include <string.h>

// Write a C program to join two strings without using strcat()

int main() {
    char s1[2001];
    printf("Please enter a word: \n");
    fgets(s1, sizeof(s1), stdin);

    char s2[1001];
    printf("Please enter another word: \n");
    fgets(s2, sizeof(s2), stdin);

    int l_s1 = strlen(s1);
    if (l_s1 > 0 && s1[l_s1 - 1] == '\n') {
        s1[l_s1 - 1] = '\0';
        l_s1--;
    }

    int l_s2 = strlen(s2);
    if (l_s2 > 0 && s2[l_s2 - 1] == '\n') {
        s2[l_s2 - 1] = '\0';
    }

    for (int i = 0; s2[i] != '\0'; i++) {
        s1[l_s1] = s2[i];
        l_s1++;
    }
    s1[l_s1] = '\0';

    printf("After joining the words: %s", s1);
    return 0;
}
