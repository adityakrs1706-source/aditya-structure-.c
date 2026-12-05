#include<stdio.h>
struct employee
{
    int id;
    char name[20];
    float salary;
};
int main()
{
    struct employee x[5];
    for(int i=0;i<5;i++)
    {
        printf("Enter emter employee id");
        scanf("%d",&x[i].id);
        printf("Enter employee name");
        scanf("%s",&x[i].name);
        printf("Enter employee salary");
        scanf("%f",&x[i].salary);
        }
    for(int i=0;i<5;i++){
        printf("Employee id is %d\n",x[i].id);
        printf("Employee name is %s\n",x[i].name);
        printf("Employee salary is %f\n",x[i].salary);

    }
    return 0;
}