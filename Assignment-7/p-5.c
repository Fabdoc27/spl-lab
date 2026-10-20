#include <stdio.h>

// A railway system stores the seat numbers of booked tickets in an array. When a ticket is cancelled, its seat number must be removed. Write a C program to delete a specified seat number while preserving the order of the remaining elements.

int main() {
    int n;
    printf("How many seats are booked in the train? ");
    scanf("%d", &n);

    int seat_num[n];
    printf("Please enter the seat number one by one: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &seat_num[i]);
    }

    int cancelled;
    printf("Which seat you want to cancel? Please enter the seat number: ");
    scanf("%d", &cancelled);

    int found = 0, pos;
    for (int j = 0; j < n; j++) {
        if (seat_num[j] == cancelled) {
            found = 1;
            pos = j;
            break;
        }
    }

    if (found == 0) {
        printf("The seat you want to cancel is not found");
    } else {
        for (int k = pos; k < n - 1; k++) {
            seat_num[k] = seat_num[k + 1];
        }

        n--;

        printf("Remaining seats: ");
        for (int m = 0; m < n; m++) {
            printf("%d ", seat_num[m]);
        }
    }

    return 0;
}
