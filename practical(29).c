#include <stdio.h>
struct Employee
{
    int id;
    char name[50];
    float salary[3];
};
int main()
{
    struct Employee emp[5];
    int i, j;
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Employee ID : ");
        scanf("%d", &emp[i].id);
        printf("Name        : ");
        scanf("%s", emp[i].name);
        printf("Enter salaries for 3 months: ");
        for (j = 0; j < 3; j++)
        {
            scanf("%f", &emp[i].salary[j]);
        }
    }
    printf("\n--- Employee Information ---\n");
    for (i = 0; i < 5; i++)
    {
        float totalSalary = 0;
        for (j = 0; j < 3; j++)
        {
            totalSalary += emp[i].salary[j];
        }
        printf("ID: %d | Name: %-10s | Monthly Salaries: %.2f, %.2f, %.2f | Total: %.2f\n",
               emp[i].id, emp[i].name,
               emp[i].salary[0], emp[i].salary[1], emp[i].salary[2],
               totalSalary);
    }
    return 0;
}
