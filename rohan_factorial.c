#include<stdio.h>
int main(){
    int x,factorial=1;
    printf("Enter the number:\n");
    scanf("%d",&x);
    for (int i=x;i>0;i--)
    {
        factorial=factorial*i;
        if (i>1)
        {
            printf("%d*",i);
        }
        else
        {
            printf("%d=%d",i,factorial);
        }
    }
    return 0;
}