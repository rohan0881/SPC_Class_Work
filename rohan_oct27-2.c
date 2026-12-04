#include<stdio.h>
int main(){
    int arr[100],n,i;
    int index=0;
    printf("Enter array size:");
    scanf("%d",&n);
    if(n<1||n>100){
        printf("Invalid array size\n");
        return 0;
    }
    printf("Enter array elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        if(arr[i]!=0){
            arr[index]=arr[i];
            index++;
        }
    }
    while(index<n){
        arr[index]=0;
        index++;
    }
    printf("After moving all zeroes:");
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}