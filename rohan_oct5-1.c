#include<stdio.h>
int main(){
    // int arr[4]={10,20,30,40};
    // int len=sizeof(arr);
    // printf("%d\n",len);
    // for (int i=0;i<4;i++){
    //     printf("%d\n",arr[i]);
    // }

    int n;
    scanf("%d",&n);
    int arr[n];
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    //printf("array:\n");
    for (int i=0;i<n;i++){
        //printf("%d ",arr[i]);
    }
      //find a sum of elements in array
    int sum=0;
    for (int i=0;i<n;i++){
        sum=sum+arr[i];
        }
        printf("%d",sum);
    return 0;
}