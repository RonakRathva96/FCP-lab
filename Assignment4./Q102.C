
#include <stdio.h>

int main()
{
    FILE *fp;
    char fname[100];
    char ch;
    int chars = 0, words = 0, lines = 0;
    int in_word = 0;

    puts("enter file name");
    gets(fname);

    fp = fopen(fname, "r");
    if(fp == NULL)
    {
        puts("file not found");
        return 0;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        chars++;

        if(ch == '\n')
        {
            lines++;
        }

        if(ch == ' ' || ch == '\t' || ch == '\n')
        {
            in_word = 0;
        }
        else if(in_word == 0)
        {
            in_word = 1;
            words++;
        }
    }

    if(chars > 0 && ch != '\n')
    {
        lines++;
    }

    fclose(fp);

    printf("characters = %d\n", chars);
    printf("words = %d\n", words);
    printf("lines = %d\n", lines);

    return 0;
}