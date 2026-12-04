#include<stdio.h>
struct student{
    int rollno;
    char name[50];
    float marks;
};
int main(){
    struct student s[5];
    int i;
    for(i=0;i<5;i++){
        printf("Enter Roll Number: ");
        scanf("%d",&s[i].rollno);

        printf("Enter Name: ");
        scanf("%49s",s[i].name);

        printf("Enter Marks: ");
        scanf("%f",&s[i].marks);
    }
    printf("\nStudent Record\n");
    for(int i=0;i<5;i++){
        printf("\nRoll Number: %d",s[i].rollno);
        printf("\nName: %s",s[i].name);
        printf("\nMrks: %f",s[i].marks);
    }
    return 0;
}