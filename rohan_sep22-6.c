#include<stdio.h>
int main(){
    int n,prime=1;
    scanf("%d",&n);
   for (int i=2;i<n;i++)
    {
        if (n%i==0)
        {
            prime=0;
            break;  
        }
    }
    if (prime)
        {
            printf("Prime number");
        }
        else
        {
            printf("Not a prime");
        }
    return 0;
}