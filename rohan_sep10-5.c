#include<stdio.h>
int main(){
    int x,armstrong=0,num,rem;
    printf("Enter the number:\n");
    scanf("%d",&x);
    x=num;
    while(num>0)
    {
        rem=num%10;
        armstrong=x*x*x+armstrong;
        num=num/10;
    }
    if (armstrong==x)
    {
        printf("armstrong number");
    }
    else
    {
        printf("not a armstrong number");
    }
    return 0;
}