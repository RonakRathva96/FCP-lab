#include <stdio.h>

int main()
{
    int a[100], b[100], n, i;
    int *p1, *p2;
    p1 = a;
    p2 = b;
    puts("enter number of elements");
    scanf("%d", &n);
    puts("enter array elements");
    for(i = 0; i < n; i++)
    {
        scanf("%d", p1 + i);
    }
    for(i = 0; i < n; i++)
    {
        *(p2 + i) = *(p1 + (n - 1 - i));
    }
    puts("second array in reverse order");
    for(i = 0; i < n; i++)
    {
        printf("%d ", *(p2 + i));
    }
    puts("");
    return 0;
}