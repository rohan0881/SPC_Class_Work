#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    //count positive negative and 0

    int pos=0,neg=0,count=0;
    for (int i=0;i<n;i++){
        if (arr[i]>0){
            pos ++;
        }
    }
    for (int i=0;i<n;i++){
        if (arr[i]<0){
            neg ++;
        }
    }
    for (int i=0;i<n;i++){
        if (arr[i]==0){
            count ++;
        }
    }
    printf("Positive numbers count=%d,negative count=%d,zero count=%d",pos,neg,count);
    // int min;
    //  min=arr[0];
    // for (int i=1;i<n;i++){
    //     if (arr[i]<min)
    //     {
    //         arr[i]=min;
    //     }
    // }
    // printf("%d",min);
    return 0;
}