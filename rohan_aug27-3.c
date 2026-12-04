#include<stdio.h>
int main(){
    float p,t;
    float r;
    printf("Enter principal amount:\n");
    scanf("%f",&p);
    printf("Enter annual interest:\n");
    scanf("%f",&r);
    printf("Enter time in years:\n");
    scanf("%f",&t);
    float interest=((p*r*t)/100);
    printf("%f",interest);
    return 0;
}