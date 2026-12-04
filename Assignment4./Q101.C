#include <stdio.h>

int main()
{
    FILE *fp;
    int roll;
    char name[50];
    float marks;

    fp = fopen("svnitstudent.dat", "a");
    if(fp == NULL)
    {
        puts("file cannot be opened");
        return 0;
    }

    puts("enter roll number to append");
    scanf("%d", &roll);
    getchar();
    puts("enter name");
    gets(name);
    puts("enter total marks");
    scanf("%f", &marks);

    fprintf(fp, "%d %s %.2f\n", roll, name, marks);

    fclose(fp);
    puts("data appended successfully");
    return 0;
}