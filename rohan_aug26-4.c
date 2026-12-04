#include<stdio.h>
int main(){
    int age;
    printf("Enter your age:\n");
    scanf("%d",&age);
    if (age<=18 && age>0)
    {
        printf("Not eligible age for voting");
    }
    else if(age>18)
    {
        printf("eligible for voting");
    }
    else
    {
        printf("invalid age");
    }
    return 0;
}