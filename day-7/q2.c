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

    if (a > b)
    {
        if (a > c)
        {
            printf("your 1rd value is max: %d", a);
        }
        else
        {
            printf("your 3rd value is max: %d", c);
        }
    }
    else
    {
        if (b > c)
        {
            printf("your 2nd value is max: %d", b);
        }
        else
        {
            printf("your 3nd value is max: %d", c);
        }
    }

    if (c > d)
    {
        printf("your value is max: %d",c);
    }
    else
    {
        printf("your value is max: %d",d);
    }

    return 0;
}