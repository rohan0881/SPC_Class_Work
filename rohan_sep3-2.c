#include<stdio.h>
int main(){
    int x,sum=0;
    printf("Enter the number:\n");
    scanf("%d",&x);
    while (x>0)
    {
        int rem=x%10;
        sum=rem+10*sum;
        x=x/10;
    }
    printf("%d\n",sum);
    return 0;
}