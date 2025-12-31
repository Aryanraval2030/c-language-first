#include <stdio.h>

int main()
{
    int i, n;
    printf("enter your num : ");
    scanf("%d", &n);

    int a = 0, b = 1, c;
    printf("%d,%d", a, b);

    for (i = 3; i <= n; i++)
    {
        c = a + b;
        printf("%d\n", c);
        a = b;
        b = c;
    }

    return 0;
}
