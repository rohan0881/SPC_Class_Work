#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter the number 1:\n");
    scanf("%d",&a);
    printf("Enter the number 2:\n");
    scanf("%d",&b);
    printf("enter the number 3:\n");
    scanf("%d",&c);
    if (a>b && a>c)
    {
        printf("greater number is %d",a);
    }
    else if(b>a && b>c)
    {
        printf("greater number is %d",b);
    }
    else
    {
        printf("greater number is %d",c);
    }
    return 0;
}