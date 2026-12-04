#include<stdio.h>
int main(){
    //maximum number
    int arr[]={1,22,3,4};
    int max=0;
    for (int i=0;i<4;i++){
        if (arr[i]>max)
        {
            max=arr[i];
        }
    }
    printf("%d",max);
    return 0;
}