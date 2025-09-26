// Basic address & value
// Write a program that:
// Declares an integer x = 25.
// Creates a pointer p that stores the address of x.
// Prints the value of x using:
// direct variable x
// pointer dereference *p.
#include<stdio.h>
int main(){
    int x=25;
    int* p=&x;
    printf("%d\n",x);
    printf("%d\n",*p);
    return 0;
}