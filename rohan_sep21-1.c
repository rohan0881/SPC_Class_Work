#include<stdio.h>
int sum(int n);
int main(){
    // for loop 
    // for (int i=1;i<5;i++)
    // {
    //     printf("%d\n",i);
    // }
    // 1 to n sum

    // int n,sum=0;
    // printf("Enter the number:\n");
    // scanf("%d",&n);
    // for (int i=1;i<=n;i++)
    // {
    //     sum=sum+i;
    // }
    // printf("%d",sum);
    int n=15;
    printf("sum=%d",sum(n));
    return 0;
}
int sum(int n){
    return (n*(n+1))/2;
}