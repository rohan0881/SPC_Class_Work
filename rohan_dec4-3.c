#include<stdio.h>
struct Student{
    int rollno;
    char name[30];
    float marks;
};
int main(){
    struct Student s[3],temp;
    for(int i=0;i<3;i++){
        scanf(" %d %29s %f",&s[i].rollno,s[i].name,&s[i].marks);
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<2-i;j++){
            if(s[j].marks<s[j+1].marks){
                temp=s[j];
                s[j]=s[j+1];
                s[j+1]=temp;
            }
        }
    }
    for(int i=0;i<3;i++){
        printf("%d\n",s[i].rollno);
        printf("%s\n",s[i].name);
        printf("%f\n",s[i].marks);
    }
    return 0;
}