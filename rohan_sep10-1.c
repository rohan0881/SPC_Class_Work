#include<stdio.h>
int main(){
    //pointer in c-pointer are those variable which store the address of another variable.
    int x=10;
    int *p; //pointer variable
    p=&x;
    printf("value of x is =%d\n",x);
    printf("address of x is=%p\n",&x);
    printf("value of p =%p\n",p);
    printf("%d",*p);
    return 0;
}