#include<stdio.h>
int main(){
    int a=20,b=30;
    int *x=&a;
    int *y=&b;
    int temp;
    printf("Before swapping a=%d,b=%d",a,b);
    // temp=*x;
    // *x=*y;
    // *y=temp;
    *x=*x+*y;
    *y=*x-*y;
    *x=*x-*y;
    printf("After swapping a=%d,b=%d",a,b);
    return 0;
}