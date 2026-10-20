#include <stdio.h>

// Two classes have their student roll numbers stored in separate arrays. Write a C program to merge both arrays into a third array and display the combined list.

int main() {
    int a_n;
    printf("How many students are in section A? ");
    scanf("%d", &a_n);
    int section_a[a_n];

    printf("Please enter their roll numbers one by one: ");
    for (int i = 0; i < a_n; i++) {
        scanf("%d", &section_a[i]);
    }

    int b_n;
    printf("How many students are in section B? ");
    scanf("%d", &b_n);
    int section_b[b_n];

    printf("Please enter their roll numbers one by one: ");
    for (int j = 0; j < b_n; j++) {
        scanf("%d", &section_b[j]);
    }

    int c_n = a_n + b_n;
    int combined[c_n], index = 0;

    for (int k = 0; k < a_n; k++) {
        combined[index] = section_a[k];
        index++;
    }

    for (int m = 0; m < b_n; m++) {
        combined[index] = section_b[m];
        index++;
    }

    printf("Combined list: ");
    for (int n = 0; n < c_n; n++) {
        printf("%d ", combined[n]);
    }

    return 0;
}
