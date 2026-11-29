
#include <stdio.h>

int main()
{
    char str[100];
    int i, lower = 0, upper = 0, digit = 0, special = 0;

    puts("enter a line of text");
    gets(str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            lower++;
        }
        else if(str[i] >= 'A' && str[i] <= 'Z')
        {
            upper++;
        }
        else if(str[i] >= '0' && str[i] <= '9')
        {
            digit++;
        }
        else if(str[i] != ' ')
        {
            special++;
        }
    }

    printf("lowercase letters = %d\n", lower);
    printf("uppercase letters = %d\n", upper);
    printf("digits = %d\n", digit);
    printf("special symbols = %d", special);

    return 0;
}
