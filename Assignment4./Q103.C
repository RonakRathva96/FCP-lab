#include <stdio.h>

#define max(a, b) ((a) > (b) ? (a) : (b))

int main()
{
    int num1, num2, biggest;

    puts("enter two numbers");
    scanf("%d %d", &num1, &num2);

    biggest = max(num1, num2);

    printf("biggest number = %d\n", biggest);
    return 0;
}