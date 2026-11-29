
#include <stdio.h>

void length(char str[])
{
    int i = 0;

    while(str[i] != '\0')
    {
        i++;
    }

    printf("length of string = %d", i);
}

int main()
{
    char str[100];

    puts("enter a line of text ");
    gets(str);

    length(str);

    return 0;
}
