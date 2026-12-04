#include<stdio.h>
int main(){
    int str[100];
    fgets(str,100,stdin);
    for(int i=0;str[i]!='\0';i++){
        char temp=str[i];
        str[n-i-1]=str[i];
    }
    return 0;
}