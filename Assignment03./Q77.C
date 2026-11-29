
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[100];

    puts("enter first string");
    gets(str1);

    puts("enter second string");
    gets(str2);

    printf("\nlength of string = %d", strlen(str1));

    strcpy(str3, str1);
    printf("\ncopied string = %s", str3);

    strcat(str1, str2);
    printf("\nconcatenated string = %s", str1);

    if(strcmp(str2, str3) == 0)
        puts("\nboth strings are equal");
    else
        puts("\nstrings are not equal");        

    strrev(str3);
    printf("reverse string = %s", str3);

    return 0;
}
