#include <stdio.h>

/*
A teacher stores the marks of 10 students in an array.Write a C program to:
    i) Store the marks of 10 students.
    ii) Calculate the total and average marks.
    iii) Count how many students scored above the average.
*/

int main() {
    int student[10], total = 0, avg_count = 0;

    printf("Please input the marks of the students: ");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &student[i]);
    }

    for (int j = 0; j < 10; j++) {
        total += student[j];
    }

    float average = (float)total / 10;

    for (int k = 0; k < 10; k++) {
        if (student[k] > average) {
            avg_count++;
        }
    }

    printf("Total marks: %d, average marks: %.2f and %d students scored above average marks", total, average, avg_count);
    return 0;
}
