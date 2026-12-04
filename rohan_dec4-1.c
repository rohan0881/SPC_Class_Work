#include<stdio.h>
struct student{
    int rollno;
    char str[30];
    float marks;
};
int main(){
    struct student s1={101,"Yash",10};
    printf("%d\n",s1.rollno);
    printf("%s\n",s1.str);
    printf("%f",s1.marks);
    return 0;
}