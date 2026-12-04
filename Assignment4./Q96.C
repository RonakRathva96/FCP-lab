#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
    char str[50][50], temp[50];
    char *p[50];
    int n, i, j;
    char s[20];

    puts("enter number of strings");
    gets(s);
    n=atoi(s);

    for(i=0;i<n;i++)
    {
        puts("enter string");
        gets(str[i]);
        p[i]=str[i];
    }

    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(strcmp(p[i],p[j])>0)
            {
                strcpy(temp,p[i]);
                strcpy(p[i],p[j]);
                strcpy(p[j],temp);
            }
        }
    }

    puts("strings in ascending order");

    for(i=0;i<n;i++)
    {
        puts(p[i]);
    }

    return 0;
}