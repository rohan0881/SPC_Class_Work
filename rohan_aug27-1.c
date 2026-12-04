#include<stdio.h>
int main(){
    int n;
    printf("Enter the number:\n");
    scanf("%d",&n);
    if (n%5==0 && n%3==0)
    {
        printf("number is divisible by both");
    }
    else if(n%5==0)
    {
        printf("Number is divisible by 5");
    }
    else if(n%3==0)
    {
        printf("Number is divisibe by 3");
    }
    else
    {
        printf("Number is not divisible by 3 and 5");
    }
    return 0;
}