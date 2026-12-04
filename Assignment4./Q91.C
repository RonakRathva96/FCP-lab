#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n, square, cube;
    int *p;
    char s[20];

    puts("enter a number");
    gets(s);
    n=atoi(s);

    p=&n;

    square=(*p)*(*p);
    cube=(*p)*(*p)*(*p);

    sprintf(s,"square = %d",square);
    puts(s);

    sprintf(s,"cube = %d",cube);
    puts(s);

    return 0;
}