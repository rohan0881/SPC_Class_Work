#include<stdio.h>
void prime(int n);
int main(){
    int n;
    scanf("%d",&n);
    prime(n);
    return 0;
}
void prime(int n){
    int prime=1;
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
        printf("prime number");
    }
    else
    {
        printf("not a prime");
    }
}