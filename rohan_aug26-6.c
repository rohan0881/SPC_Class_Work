#include<stdio.h>
int main(){
    int a;
   printf("Enter your grade:\n");
   scanf("%d",&a);
   if (a<=100 && a>90)
   {
    printf("You got A+ grade!");
   }
   else if(a<=90 && a>80)
   {
    printf("You got A grade!");
   }
   else if(a<=80 && a>70)
   {
    printf("You got B+ grade!");
   }
   else if(a<=70 && a>40)
   {
    printf("you got C grade!");
   }
   else if(a<=40 && a>0)
   {
    printf("you are failed!");
   }
   else
   {
    printf("inavlid grade!");
   }
   
    return 0;
}