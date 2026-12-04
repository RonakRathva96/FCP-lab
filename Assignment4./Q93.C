#include<stdio.h>

int main()
{
    char str[100], *p;
    int count=0;

    puts("enter a string");
    gets(str);

    p=str;

    while(*p!='\0')
    {
        if(*p!=' ' && (p==str || *(p-1)==' '))
        {
            count++;
        }

        p++;
    }

    sprintf(str,"number of words = %d",count);
    puts(str);

    return 0;
}