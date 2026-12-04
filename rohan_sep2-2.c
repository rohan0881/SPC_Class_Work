#include<stdio.h>
#include<stdlib.h>
int main(){
    while (1)
    {
    char operators;
    printf("Enter the operators:\n");
    scanf("%c",&operators);
    switch(operators)
    {
        int a,b;
        case '+':
        printf("enter the two numbers:\n");
        scanf("%d %d",&a,&b);
        printf("Addition is %d\n",a+b);
        break;
        case '-':
         printf("enter the two numbers:\n");
        scanf("%d %d",&a,&b);
        printf("Subtraction is %d\n",a-b);
        break;
        case '*':
         printf("enter the two numbers:\n");
        scanf("%d %d",&a,&b);
        printf("Multiplication is %d\n",a*b);
        break;
        case '%':
         printf("enter the two numbers:\n");
        scanf("%d %d",&a,&b);
        printf("mod is %d\n",a%b);
        break;
        case '/':
        printf("enter the two numbers:\n");
        scanf("%d %d",&a,&b);
        printf("Division is %d\n",a/b);
        break;
        case 'e':
        printf("you are exit");
        exit(0);
        default:
        printf("enter valid operator\n");
    }
}
    return 0;
}