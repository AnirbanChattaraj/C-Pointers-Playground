// Pointer to pointer (double pointer)

// Declare int x = 7;

// int *p = &x;

// int **pp = &p;

// Print:

// Value of x using x

// Value of x using *p

// Value of x using **pp.
#include <stdio.h>
int main() {
    int x = 7;      // normal variable
    int *p = &x;    // pointer to x
    int **pp = &p;  // pointer to pointer (stores address of p)

    // Print values
    printf("Value of x (using x): %d\n", x);
    printf("Value of x (using *p): %d\n", *p);
    printf("Value of x (using **pp): %d\n", **pp);

    return 0;
}
