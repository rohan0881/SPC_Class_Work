#include<stdio.h>
struct student
{
    char str[100];
    int rollno;
    float marks;
}s1,s2,s3;

int main(){
    printf("Enter student names:");
    scanf("%s",&s1.str);
    scanf("%s",&s2.str);
    scanf("%s",&s3.str);
   printf("enter roll no\n");
    scanf("%d",&s1.rollno);
    scanf("%d",&s2.rollno);
    scanf("%d",&s3.rollno);
    printf("enter marks\n");
    scanf("%f",&s1.marks);
    scanf("%f",&s2.marks);
    scanf("%f",&s3.marks);
    printf("name:%d",s1.str);
    printf("roll no is :%d\n",s1.rollno);
    printf("marks is %f\n",s1.marks);

    printf("name:%d\n",s2.str);
    printf("roll no is :%d\n",s2.rollno);
    printf("marks is %f\n",s2.marks);

    printf("name:%d\n",s3.str);
    printf("roll no is :%d\n",s3.rollno);
    printf("marks is %f",s3.marks);
    return 0;
}