#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N;
    scanf("%d",&N);
    int arr[N];
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    int large1=arr[0],large2=0;
    for(int i=0;i<N;i++){
        if(arr[i]>large1){
            large1=arr[i];
        }
    }
    for(int i=0;i<N;i++){
        if(arr[i]>large2 && arr[i]!=large1){
            large2=arr[i];
        }
    }nov
    printf("%d",large2);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}