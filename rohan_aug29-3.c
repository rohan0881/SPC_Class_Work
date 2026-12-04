#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N,n;
    scanf("%d",&N);
    while(N>0){
      scanf("%d",&N);
      int temp=n;
      int sum=0;
      while(n>0){
          sum=sum*10+1;
          n=n/10;
        }
        temp=temp+sum;
        N--;
        printf("%d\n",temp);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}