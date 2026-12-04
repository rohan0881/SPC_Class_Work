#include<stdio.h>
#include<math.h>
int main(){
    // int p,r,t;
    // scanf("%d %d %d",&p,&r,&t);
    //  float final_amount=(float)(p*pow((1+(float)r/100),t));
    //  printf("%.2f\n",final_amount);
    //  float ci=final_amount-p;
    //  printf("%.2f",ci);
    int p,r,t;
    scanf("%d %d %d",&p,&r,&t);
    float final_amount=(float)(p*pow((1+(float)r/100),t));
    printf("%.2f\n",final_amount);
    float ci=final_amount-p;
    printf("%f",ci);
    return 0;
}