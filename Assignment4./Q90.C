#include<stdio.h>

int main()
{
    char str[100], *p;
    int total=0, count=0;

    puts("enter a string");
    gets(str);

    p=str;

    while(*p!='\0')
    {
        total++;

        if(*p!=' ')
        {
            count++;
        }

        p++;
    }

    printf("length including spaces = %d\n",total);
    printf("length excluding spaces = %d\n",count);

    return 0;
}