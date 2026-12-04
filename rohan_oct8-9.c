#include<stdio.h>
int main(){
    //write a c program to reverse of matrix
    int matrix[3][3];
    for (int row=0;row<3;row++){
        for (int col=0;col<3;col++){
            scanf("%d",&matrix[row][col]);
        }
    }
    printf("matix is\n");
    for (int row=0;row<3;row++){
        for (int col=0;col<3;col++){
            printf("%d ",matrix[row][col]);
        }
        printf("\n");
    }
    return 0;
}

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int t;
    scanf("%d",&t);
    while(t>0){
        int n,sum=0;
        scanf("%d",&n);
    while(n>0){
        int r=n%10;
        sum=sum+r;
        n=n/10;
    }
        printf("%d",sum);
        t--;
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}