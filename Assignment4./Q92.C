#include<stdio.h>
#include<stdlib.h>

int main()
{
    int a[50], n, i, big;
    int *p;
    char s[20];

    puts("how many number you will enter");
    gets(s);
    n=atoi(s);

    puts("enter numbers");
    for(i=0;i<n;i++)
    {
        gets(s);
        a[i]=atoi(s);
    }

    p=a;
    big=*p;

    for(i=0;i<n;i++)
    {
        if(*p>big)
        {
            big=*p;
        }
        p++;
    }

    sprintf(s,"biggest number = %d",big);
    puts(s);

    return 0;
}