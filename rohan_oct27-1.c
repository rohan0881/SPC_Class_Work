#include<stdio.h>
#include<string.h>
#include<limits.h>
int main(){
    // char str1[100],str2[100];
    // int freq[256]={0};
    // int i,isAnagram=1;
    // printf("Enter your First String: ");
    // scanf("%99s",str1);
    // printf("Enter your Second String: ");
    // scanf("%99s",str2);
    // if(strlen(str1)!=strlen(str2)){
    //     isAnagram=0;
    // }
    // else{
    //     for( i=0;str1[i]!='\0';i++){
    //         freq[(unsigned char)str1[i]]++;
    //         freq[(unsigned char)str2[i]]--;
    //     }
    //     for(i=0;i<256;i++){
    //         if(freq[i]!=0){
    //             isAnagram=0;
    //             break;
    //         }
    //     }
    // }
    // if(isAnagram){
    //     printf("Strings are Anagram");
    // }
    // else{
    //     printf("String are Not anagram");
    // }

    int n,i;
    int arr[100];
    int largest=INT_MIN;
    int second=INT_MIN;
    printf("Enter array size:\n");
    scanf("%d",&n);
    if(n<1||n>100){
        printf("Invalid array size\n");
        return 0;
    }
    printf("Enter array elements:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for( i=0;i<n;i++){
        if(arr[i]>largest){
            second=largest;
            largest=arr[i];
        }
        else if(arr[i]<largest && arr[i]>second){
            second=arr[i];
        }
    }
    if(second==INT_MIN){

        printf("Second largest distinct element does not exsist");
    }
    else{
        printf("Second largest element:%d\n",second);
    }
    return 0;
}