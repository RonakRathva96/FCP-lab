
#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    int i = 0, flag = 0;

    puts("enter first string");
    gets(str1);

    puts("enter second string");
    gets(str2);

    while(str1[i] != '\0' || str2[i] != '\0')
    {
        if(str1[i] != str2[i])
        {
            flag = 1;
            break;
        }
        i++;
    }

    if(flag == 0)
    {
        puts("both strings are equal");
    }
    else
    {
        puts("strings are not equal");
    }

    return 0;
}
