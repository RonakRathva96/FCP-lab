
#include <stdio.h>

int main()
{
    char str[100], temp;
    int i = 0, j;

    puts("enter a string");
    gets(str);

    while(str[i] != '\0')
    {
        i++;
    }

    j = i - 1;
    i = 0;

    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }

    printf("reverse string = %s", str);

    return 0;
}
