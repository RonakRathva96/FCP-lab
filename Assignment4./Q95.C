#include <stdio.h>

struct employee
{
    int employee_number;
    char employee_name[50];
    float basic_pay;
};

int main()
{
    struct employee employ[50];
    struct employee *ptr;
    int n, i;
    ptr = employ;
    puts("enter number of employees");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        puts("enter employee number");
        scanf("%d", &(ptr + i)->employee_number);
        getchar();
        puts("enter employee name");
        gets((ptr + i)->employee_name);
        puts("enter basic pay:");
        scanf("%f", &(ptr + i)->basic_pay);
    }
    puts("employee details:");
    for(i = 0; i < n; i++)
    {
        printf("id: %d\n", (ptr + i)->employee_number);
        puts((ptr + i)->employee_name);
        printf("basic pay: %.2f\n", (ptr + i)->basic_pay);
    }
    return 0;
}