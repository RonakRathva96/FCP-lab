#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], temp[100];

    puts("enter the string");
    gets(str);

    strcpy(temp,str);
    strrev(temp);

    if (strcmp(str,temp)==0)
    {
        puts("the string is palindrome");
    }
    else
    {
        puts("the string is not palindrome");
    }
    return 0;
}