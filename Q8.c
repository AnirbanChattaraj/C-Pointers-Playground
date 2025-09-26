// Swap values using pointers
// Write a function swap(int *a, int *b) that swaps two integers.
// Test it with x = 5, y = 10.
#include <stdio.h>

// Function to swap two integers using pointers
void swap(int *a, int *b) {
    int temp = *a;  // store value of *a temporarily
    *a = *b;        // assign value of *b to *a
    *b = temp;      // assign temp (original *a) to *b
}

int main() {
    int x = 5, y = 10;

    printf("Before swap: x = %d, y = %d\n", x, y);

    swap(&x, &y);  // pass addresses of x and y

    printf("After swap: x = %d, y = %d\n", x, y);

    return 0;
}
