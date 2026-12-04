#include <stdio.h>

int main()
{
    char name[100];
    int i;

    puts("enter your name ");
    gets(name);

    printf("ascii codes are\n");

    for(i=0; name[i]!='\0'; i++)
    {
        printf("%d ", name[i]);
    }

    puts("");
    return 0;
}