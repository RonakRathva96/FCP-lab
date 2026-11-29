
#include <stdio.h>

int main()
{
    char str[100], ch;
    int i, flag = 0;

    puts("enter a string");
    gets(str);

    printf("enter a character to search ");
    scanf("%c", &ch);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ch)
        {
            flag = 1;
            break;
        }
    }

    if(flag == 1)
    {
        puts("character is present in string");
    }
    else
    {
        puts("character is not present in string");
    }

    return 0;
}
