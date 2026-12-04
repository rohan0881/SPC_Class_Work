#include<stdio.h>
int main(){
    float weight,height;
    printf("Enter your weight:\n");
    scanf("%f",&weight);
    printf("Enter your height:\n");
    scanf("%f",&height);
    float index;
    index=weight/(height*height);
    printf("Your body mass index is %f",index);
    if(index<18.5)
    {
        printf("underweight");
    }
    else if(index>18.5 && index<24.9)
    {
        printf("Healthy weight");
    }
    else if(index>25 && index<29.9)
    {
        printf("Overweight");
    }
    else if(index>30 && index<34.9)
    {
        printf("Obese class 1");
    }
    else if(index>35 && index<39.9)
    {
        printf("Obese class 2");
    }
    else{
        printf("Obese class 3");
    }
    return 0;
}