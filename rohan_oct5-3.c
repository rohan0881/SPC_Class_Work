#include<stdio.h>
int main(){
    //find odd elements count
    int n;
    scanf("%d",&n);
    int arr[n];
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int count=0;
    for (int i=0;i<5;i++){
        if (arr[i]%2!=0){
            count ++;
        }
    }
    printf("%d",count);
    return 0;
}