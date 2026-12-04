#include<stdio.h>
int main(){
    //find the eligibilty for voting 
    int age;
    printf("Enter your age:\n");
    scanf("%d",&age);
    if (age>18)
    {
        printf("You are eligible for voting");
    }
    else
    {
        printf("you are not eligible for voting");
    }
    return 0;
}