#include<stdio.h>
int main(){
    int n,even=0,odd=0;
    printf("Enter the number:\n");
    scanf("%d",&n);
    while(n>0)
    {
        if (n%2==0)
        {
            even++;
        }
        else{
            odd++;
        }
        n=n/10;
    }
    printf("even=%d,odd=%d",even,odd);
    return 0;
}