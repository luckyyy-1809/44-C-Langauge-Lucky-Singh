#include <stdio.h>
struct employee
{
    int id;
    char name[50];
    float salary;
};
int main()
{
    struct employee e[5];
    int i;
    printf("Enter details of employees:\n");
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &e[i].id);
        printf("Enter Name: ");
        scanf("%49s", e[i].name);
        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }
    printf("\nEmployees with salary above 30000:\n");
    for (i = 0; i < 5; i++)
    {
        if (e[i].salary > 30000)
        {
            printf("\nID: %d", e[i].id);
            printf("\nName: %s", e[i].name);
            printf("\nSalary: %.2f\n", e[i].salary);
        }
    }
    return 0;
}
