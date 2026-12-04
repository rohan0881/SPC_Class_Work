#include<stdio.h>
void display(){
    auto int x=10;
    printf("Value of x is :%d\n",x);
}
int main(){
    printf("First Function call :\n");
    display();
    printf("\n Second Function call :\n");
    display();
    return 0;
}