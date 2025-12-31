#include <stdio.h>
int main()
{
    int a, b, c;
    printf("enter a value of first number: ");
    scanf("%d", &a);

    printf("enter a value of second number: ");
    scanf("%d", &b);

    printf("enter a value of third number: ");
    scanf("%d", &c);

    if (a < b)
    {
        if (a < c)
        {
            printf("your 1rd value of min: ");
        }
        else
        {
            printf("your 3rd value of min: ");
        }
    }

    else
    {

        if (b < c)
        {
            printf("your 2nd value of min: ");
        }
        else
        {
            printf("your 3nd value of min: ");
        }
    }

    return 0;
}