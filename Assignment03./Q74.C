
#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    int i = 0, j = 0;

    puts("enter first string");
    gets(str1);

    puts("enter second string");
    gets(str2);

    while(str1[i] != '\0')
    {
        i++;
    }

    while(str2[j] != '\0')
    {
        str1[i] = str2[j];
        i++;
        j++;
    }

    str1[i] = '\0';

    puts(str1);

    return 0;
}
