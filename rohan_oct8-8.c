#include<stdio.h>
int main(){
    //sum of matrix elements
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
    int sum=0;
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            sum=sum+matrix[i][j];
        }
    }
    printf("%d",sum);
    return 0;
}