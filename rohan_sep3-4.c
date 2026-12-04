#include <stdio.h>
int main()
{
    int x, sum = 0, temp;
    printf("Enter the number:\n");
    scanf("%d", &x);
     temp = x;  
    while (x > 0)
    {
        int rem = x % 10;
        sum = 10 * sum + rem;
        x = x / 10;
    }
    printf("%d", sum);
    if (temp == sum)
    {
        printf("Palindrome number");
    }
    else
    {
        printf("not a Palindrome number");
    }
    return 0;
}