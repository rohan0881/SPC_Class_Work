#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    fgets(str,100,stdin);
    int n=strlen(str);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%c",str[(i+j)%5]);
        }
        printf("\n");
    }
    return 0;
}