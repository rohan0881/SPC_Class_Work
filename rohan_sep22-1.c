#include<stdio.h>
int main(){
    //maximum digit in a number
    int n,rem,max=0;
    printf("Enter the number:\n");
    scanf("%d",&n);
    while (n>0)
    {
        rem=n%10;
        if (rem>max)
        {
            max=rem;
        }
        n=n/10;
    }
    printf("%d",max);
    return 0;
}