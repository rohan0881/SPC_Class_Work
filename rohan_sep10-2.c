#include<stdio.h>
int main(){
    int a=44,b=23;
    printf("Before swapping a=%d,b=%d\n",a,b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("after swapping a=%d,b=%d",a,b);
    return 0;
}