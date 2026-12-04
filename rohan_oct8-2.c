#include<stdio.h>
int main(){
    //write a c program to replace 1 with 0 and 0 with 1 in matrix
    int matrix[3][3];
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            scanf("%d",&matrix[i][j]);
        }
    }
    printf("After Replacing:");
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            if (matrix[i][j]==1)
            {
                matrix[i][j]=0;
            }
            else if
          (matrix[i][j]==0)
          {
                matrix[i][j]=1;
            }
        }
    }
     printf("\n");
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            printf("%d ",matrix[i][j]);
        }
         printf("\n");
    }
    return 0;
}