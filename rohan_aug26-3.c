#include<stdio.h>
int main(){
    //ladder if else-when more than 2 condition comes.
    
    int number;
    printf("Enter the number:\n");
    scanf("%d",&number);
    // if (number<0)
    // {
    //     printf("negative\n");
    // }
    // else if(number>0)
    // {
    //     printf("positive\n");
    // }
    // else
    // {
    //     printf("zero");
    // }
    //lader ternary
    (number<0)?printf("negative"):
    (number>0)?printf("postive"):
    printf("0");

    return 0;
}