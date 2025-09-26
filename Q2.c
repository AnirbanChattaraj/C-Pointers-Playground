// Modify using pointer
// Declare int x = 50;.
// Assign pointer p = &x.
// Change the value of x to 100 using *p.
// Print x again.
#include<stdio.h>
int main(){
    int x=50;
    int* p=&x;
    printf("%d\n",*p);
   *p=100;
    printf("%d\n",*p);
    return 0;
}