#include<stdio.h>
int main(){
    // int num;
    // printf("Enter the number\n");
    // scanf("%d",&num);
    // if (num%2==0)
    // {
    //     printf("even\n");
    // }
    // else
    // {
    //     printf("odd\n");
    // }
    // int n;
    // scanf("%d",&n);
    // (n%2==0)?printf("even"):printf("not even");

    // int num1,num2;
    // printf("Enter the number 1\n");
    // scanf("%d",&num1);
    // printf("Enter the number 2\n");
    // scanf("%d",&num2);
    // if (num1>num2)
    // {
    //     printf("The greatest number is %d",num1);
    // }
    // else
    // {
    //     printf("The greatest number is %d",num2);
    // }
    // int n1,n2;
    // scanf("%d %d",&n1,&n2);
    // (n1>n2)?printf("Greatest=%d",n1):printf("greatest=%d",n2);
    // // return 0;
    // int num;
    // scanf("%d",&num);
    // (num%2==0)?printf("even"):printf("odd");
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    int largest=(a>b)?((a>c)?a:c):((b>c)?b:c);
    printf("%d",largest);

}