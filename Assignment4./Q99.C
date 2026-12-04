#include<stdio.h>

int main()
{
    FILE *fp;
    char fname[50], ch;
    int count=0;

    puts("enter file name");
    gets(fname);

    fp=fopen(fname,"r");

    if(fp==NULL)
    {
        puts("file not found");
        return 0;
    }

    while((ch=fgetc(fp))!=EOF)
    {
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
           ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
        {
            count++;
        }
    }

    fclose(fp);

    sprintf(fname,"total vowels = %d",count);
    puts(fname);

    return 0;
}