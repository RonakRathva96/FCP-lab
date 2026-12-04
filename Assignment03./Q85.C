#include <stdio.h>
#include<string.h>

int main()
{
    char str[100], x, a;
   int len; 

    puts("enter the string");
    gets(str);

    len=strlen(str);

    puts("enter character you want to remove");
    scanf(" %c",&x);

    puts("enter character you want to replace");
    scanf(" %c",&a);

        for (int i = 0; i < len; i++)
    {
        if (str[i] == x)
        {
            str[i] = a;
        }
    }
    printf("modified string is %s",str);
    return 0;
}