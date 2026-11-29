
#include <stdio.h>

struct student
{

    char name[50];
    int marks;
};

void display(struct student s[])
{
    int i;

    printf("students having marks greater than 500:\n");

    for (i = 0; i < 10; i++)
    {
        if (s[i].marks > 500)
        {

            printf("\nname = %s", s[i].name);
            printf("\nmarks = %d\n", s[i].marks);
        }
    }
}

int main()
{
    struct student s[10];
    int i;

    for (i = 0; i < 10; i++)
    {

        printf("\nenter name ");
        scanf(" %[^\n]", s[i].name);

        printf("enter marks ");
        scanf("%d", &s[i].marks);
    }

    display(s);

    return 0;
}
