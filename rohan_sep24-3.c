#include<stdio.h>
void printnum(int n);
int main(){
    int n;
    scanf("%d",&n);
    printnum(n);
    return 0;
}
void printnum(int n){
    for (int i=1;i<=n;i++)
    {
        printf("%d",i);
    }
}