#include <stdio.h>

// A library stores the IDs of 10 books in an array. Write a C program to search for a particular book ID and display its position if found. Otherwise, display an appropriate message.

int main() {
    int book[10];
    printf("Please enter the IDs of books: ");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &book[i]);
    }

    int searched_book, pos, found = 0;
    printf("Please enter the ID of the book you are looking for: ");
    scanf("%d", &searched_book);

    for (int j = 0; j < 10; j++) {
        if (searched_book == book[j]) {
            found = 1;
            pos = j + 1;
            break;
        }
    }

    if (found == 1) {
        printf("The book you are looking for found is at position %d", pos);
    } else {
        printf("The book you are looking for is not found");
    }

    return 0;
}
