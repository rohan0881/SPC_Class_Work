#include<stdio.h>
int main(){
    int x, num, rem, armstrong = 0;
    printf("Enter the number:\n");
    scanf("%d", &x);

    num = x; // preserve original number for comparison

    while (num > 0) {
        rem = num % 10;
        armstrong += rem * rem * rem;
        num = num / 10;
    }

    if (armstrong == x)
        printf("%d is an Armstrong number\n", x);
    else
        printf("%d is not an Armstrong number\n", x);

    return 0;
}