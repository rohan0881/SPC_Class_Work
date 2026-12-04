#include<stdio.h>
struct employee{
    int id;
    char str[50];
    float salary;
};
int main(){
    struct employee e1;
    printf("Enter employee id:");
    scanf("%d",&e1.id);
    printf("Enter employee name:");
    scanf("%s",&e1.str);
    printf("Enter employee salary:");
    scanf("%f",&e1.salary);
    printf("Emplyee id: %d\n",e1.id);
    printf("Employee Name: %s\n",e1.str);
    printf("Employee salary: %f",e1.salary);
    return 0;
}