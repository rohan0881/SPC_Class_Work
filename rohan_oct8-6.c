#include<stdio.h>
int main(){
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
    int x,temp=0;
    scanf("%d",&x);
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            if (matrix[i][j]==x){
                temp=1;
                break;
            }
        }
    }
    if (temp==1){
        printf("exsist");
    }
    else{
        printf("not exsist");
    }
    return 0;
}