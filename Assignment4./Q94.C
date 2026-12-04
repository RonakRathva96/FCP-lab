#include<stdio.h>
#include<string.h>

int main()
{
    char str[100], rev[100];
    char *p, *q;
    int i, n;

    puts("enter a string");
    gets(str);

    n=strlen(str);
    p=str+n-1;
    q=rev;

    for(i=0;i<n;i++)
    {
        *q=*p;
        q++;
        p--;
    }

    *q='\0';

    puts("reverse string is");
    puts(rev);

    return 0;
}