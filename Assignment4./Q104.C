#include <stdio.h>

enum colors
{
    red,
    green,
    blue,
    white,
    black
};

int main()
{
    int choice;

    puts("choose a color");
    puts("0 for red");
    puts("1 for green");
    puts("2 for blue");
    puts("3 for white");
    puts("4 for black");
    scanf("%d", &choice);

    switch(choice)
    {
        case red:
            puts("hex code: #ff0000");
            break;
        case green:
            puts("hex code: #00ff00");
            break;
        case blue:
            puts("hex code: #0000ff");
            break;
        case white:
            puts("hex code: #ffffff");
            break;
        case black:
            puts("hex code: #000000");
            break;
        default:
            puts("invalid choice");
            break;
    }

    return 0;
}