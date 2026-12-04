#include<stdio.h>
#include<stdlib.h>
int main(){
    while (1)
    {
    int choice;
    int a,b;
    printf("enter 1 for addition\n");
    printf("enter 2 for subtraction\n");
    printf("enter 3 for exit\n");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
        printf("enter the numbers\n");
        scanf("%d %d",&a,&b);
        printf("addition is %d\n",(a+b));
        break;
        case 2:
        printf("enter the numbers\n");
        scanf("%d %d",&a,&b);
        printf("subtraction is %d\n",(a-b));
        break;
        case 3:
        printf("you are exit\n");
        exit(0);
        default:
        printf("enter valid choice\n");
    }
}
    return 0;
}