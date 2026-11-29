
#include <stdio.h>

int main()
{
    char str[100];
    int i, ch = 0, word = 0;

    puts("enter a string");
    gets(str);

    for(i = 0; str[i] != '\0'; i++)
    {
        ch++;

        if(str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\0')
        {
            word++;
        }
    }

    if(ch > 0)
    {
        word++;
    }

    printf("total characters = %d\n", ch);
    printf("total words = %d", word);

    return 0;
}
