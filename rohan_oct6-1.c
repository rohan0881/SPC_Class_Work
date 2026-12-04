#include<stdio.h>
int main(){
    //write a program to search an element in an array
    int n;
    scanf("%d",&n);
    int arr[n];
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int x,temp=0;
    int index;
    printf("Enter the element:\n");
    scanf("%d",&x);
    for (int i=0;i<n;i++){
        if (arr[i]==x)
        {
            temp=1;
            index=i;
            break;
        }
    }
     if (temp==1){
        printf("Element present at index %d",index);
        }
        else
        {
            printf("not present");
        }
    return 0;
}