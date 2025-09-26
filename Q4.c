// Pointer itself vs what it points to
// Declare int x = 99; int *p = &x;.
// Print:
// Address of x
// Value of p
// Value of x
// Value of *p.
// No#include<stdio.h>
int main(){
    int x = 99;       // variable
    int *p = &x;      // pointer storing address of x

    printf("%p\n", (void*)&x);  // Address of x
    printf("%p\n", (void*)p);   // Value of p (same as &x)
    printf("%d\n", x);          // Value of x
    printf("%d\n", *p);         // Value of *p (dereference p)

    return 0;
}

