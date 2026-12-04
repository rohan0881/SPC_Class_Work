#include<stdio.h>
int main(){
    int p,r,t;
    scanf("%d %d %d",&p,&r,&t);
    float si=(float)((p*r*t)/100);
    printf("%.2f",si);    
    return 0;
}