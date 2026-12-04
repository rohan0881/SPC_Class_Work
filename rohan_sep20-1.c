#include<stdio.h>
#include<math.h>
int main(){
    float p,r,t,final_amount,comound_interest;
    scanf("%f %f %f",&p,&r,&t);
    final_amount=p*pow(1+r/100,t);
    comound_interest=p-final_amount;
    printf("%f",comound_interest);
    return 0;
}