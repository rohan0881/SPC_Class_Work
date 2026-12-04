#include<stdio.h>
int main(){
    int n;
    printf("Enter the number:\n");
    scanf("%d",&n);
        for (int i = 1; i <n; i++)
        {
            if (i%2==0)
            {
              printf("Even numbers are:%d\n",i);   
            }
        }
    return 0;
}