#include<stdio.h>
int main(){
    //maximum numbers elements in each rows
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
    int max1=0;
    for (int i=0;i<1;i++){
        for (int j=0;j<3;j++){
            if (matrix[i][j]>max1)
            {
                max1=matrix[i][j];
            }
        }
    }
    printf("%d",max1);
    int max2=0;
    for (int i=1;i<2;i++){
        for (int j=0;j<3;j++){
            if (matrix[i][j]>max2)
            {
                max2=matrix[i][j];
            }
        }
    }
    printf("%d",max2);
    int max3=0;
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            if (matrix[i][j]>max3)
            {
                max3=matrix[i][j];
            }
        }
    }
    printf("%d",max3);
    return 0;
}