#include<stdio.h>
int main(){
    //implicit conversion
    // int a=10;
    // float b;
    // b=a;
    // printf("%f",b);
 
    //explicit conversion
    // int a=13;
    // int b=3;
    // float c=(float)a/b;  //type casting
    // printf("%f",c);

    // char to int
    // char ch='A';
    // int result=(int)ch;
    // printf("%d",result);

    //int to char
    // int a=88;
    // char result=(char)a;
    // printf("%c",result);
    char ascii;
    scanf("%c",&ascii);
    if ((int)ascii>=97 && (int)ascii<=122)
    {
        printf("small letter");
    }
    else if ((int)ascii>=65 && (int)ascii<=90)
    {
        printf("capital letter");
    }
    else
    {
        printf("invalid letter");
    }
    return 0;
}