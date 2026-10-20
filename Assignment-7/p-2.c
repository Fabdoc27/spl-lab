#include <stdio.h>

// A weather station records the temperatures of 7 consecutive days in an array. Write a C program to find the highest temperature, the lowest temperature.

int main() {
    float temp[7];

    printf("Please input the temperature of last 7 days: ");
    for (int i = 0; i < 7; i++) {
        scanf("%f", &temp[i]);
    }

    float highest = temp[0], lowest = temp[0];

    for (int j = 0; j < 7; j++) {
        if (temp[j] > highest) {
            highest = temp[j];
        } else if (temp[j] < lowest) {
            lowest = temp[j];
        }
    }

    printf("Highest temperature is: %.2f and lowest temperature is: %.2f", highest, lowest);
    return 0;
}
