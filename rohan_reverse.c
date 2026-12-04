#include<stdio.h>
int main(){
    int x,reverse,sum=0,temp;
    printf("Enter the number:\n");
    scanf("%d",&x);
    temp=x;
    while (x>0)
    {
        reverse=x%10;
        x=x/10;
        sum=sum*10+reverse;
    }
    printf("%d\n",sum);
    if(temp==sum)
    {
        printf("palidrome number");
    }
    else
    {
        printf("not a palidrome number");
    }
    return 0;
}