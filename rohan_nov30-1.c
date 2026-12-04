#include<stdio.h>
int main(){
    char str[100];
    fgets(str,100,stdin);
    int count1=0,count2=0;
    for(int i=0;str[i]!='\0';i++){
        char ch=str[i];
        if(ch>='A'&&ch<='Z'){
            ch=ch+32;
        }
        if(ch>='a'&&ch<='z'){
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
            count1++;
        }
        else{
            count2++;
        }
    }
    }
    printf("vowels-%d consonent-%d",count1,count2);
    return 0;
}