#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, roll;
    char name[50];
    float marks;

    fp = fopen("svnitstudent.java", "w");
    if(fp == NULL)
    {
        puts("file cannot be opened");
        return 0;
    }

    puts("enter number of students");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        puts("enter roll number");
        scanf("%d", &roll);
        getchar();
        puts("enter name");
        gets(name);
        puts("enter total marks");
        scanf("%f", &marks);

        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }

    fclose(fp);
    puts("details written successfully");
    return 0;
}