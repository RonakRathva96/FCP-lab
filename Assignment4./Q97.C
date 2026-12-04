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
        if(*p=='a'||*p=='e'||*p=='i'||*p=='o'||*p=='u'||
           *p=='A'||*p=='E'||*p=='I'||*p=='O'||*p=='U')
        {
            count++;
        }

        p++;
    }

    sprintf(str,"number of vowels = %d",count);
    puts(str);

    return 0;
}