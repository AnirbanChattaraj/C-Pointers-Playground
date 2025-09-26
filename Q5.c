// Check indirect modification
// Create int num = 30; int *p = &num;.
// Write *p = *p + 5;.
// Print num.
// What is the result?
#include<stdio.h>
int main(){
    int num=30;
    int* p=&num;
    *p=*p+5;
    printf("%d",num);
    return 0;
}