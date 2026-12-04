#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char password[100];
    int upper=0;
    int lower=0;
    int digit=0;
    int special=0;
    printf("Enter Your Password: ");
    scanf("%99s",password);
    int length=strlen(password);
    for(int i=0;i<length;i++){
        if(isupper((unsigned char)password[i])){
            upper=1;
        }
        else if((islower((unsigned char)password[i]))){
            lower=1;
        }
        else if((isdigit((unsigned char)password[i]))){
            digit=1;
        }
        else{
            special=1;
        }
    }
    printf("\n===Password Report===\n");
    if(length>=8 && upper && lower&&digit&&special){
        printf("There is a Strong Password:\n");
    }
    else if(length>=6&&upper&&lower&&digit){
        printf("Medium Password: ");
    }
    else{
        printf("Week Password: ");
    }
    return 0;
}