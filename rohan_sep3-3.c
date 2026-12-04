#include<stdio.h>
int main(){
    int x,count=0;
    printf("Enter the number:\n");
    scanf("%d",&x);
    while(x>0)
    {
        count++;
        x=x/10;
    }
    printf("%d",count);
    return 0;
}