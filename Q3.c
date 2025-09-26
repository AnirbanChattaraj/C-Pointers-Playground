// Two variables, one pointer
// Declare two integers a = 10, b = 20.
// Make a pointer p.
// Point p to a, print value using *p.
// Point p to b, print value using *p.
#include <stdio.h>
int main()
{
    int a = 10, b = 20;
    int *p;
    p = &a;
    printf("%d\n", *p);
    p = &b;
    printf("%d\n", *p);
    return 0;
}