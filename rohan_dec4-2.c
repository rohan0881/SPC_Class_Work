#include<stdio.h>
struct Address{
    char city[30];
    char state[30];
    int pin;
};
struct Student{
    int rollno;
    char name[30];
    struct Address address;
};
int main(){
    struct Student s1;
    printf("Enter Student rollno:");
    scanf("%d",&s1.rollno);
    printf("Enter Name:");
    scanf("%29s",s1.name);
    printf("Enter City:");
    scanf("%29s",s1.address.city);
    printf("Enter State:");
    scanf("%29s",s1.address.state);
    printf("Enter Pin:");
    scanf("%d",&s1.address.pin);
    return 0;
}