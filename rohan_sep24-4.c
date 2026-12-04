#include<stdio.h>
//sum using function and loop
int csum(int n);
int main(){
    int n;
    scanf("%d",&n);
    printf("%d",csum(n));
    return 0;
}
int csum(int n){
int sum=0;
    for(int i=1;i<=n;i++)
    {
        sum=sum+i;
    }
    return sum;
}