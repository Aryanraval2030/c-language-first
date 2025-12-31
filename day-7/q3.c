#include <stdio.h>
int main()
{
    int a, b, c, d;
    printf("enter first number: ");
    scanf("%d", &a);

    printf("enter second number: ");
    scanf("%d", &b);

    printf("enter third number: ");
    scanf("%d", &c);

    printf("enter forth number: ");
    scanf("%d", &d);

    if (a > b && a > c && a > d)
    {
        printf("your first num is max: %d", a);
    }
    else if (b > a && b > c && b > d)
    {
        printf("your second num is max: %d", b);
    }
    else if (c > a && c > b && c > d)
    {
        printf("your third num is max: %d", c);
    }
    else
    {
        printf("your forth num is max: %d", d);
    }

    return 0;
}