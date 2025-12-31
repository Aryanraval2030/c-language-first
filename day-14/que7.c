#include <stdio.h>

int main()
{
    int v = 5;

    for (int i = 5; i >= 1; i--)
    {
        for (int v = 1; v <= i; v++)
        {
            printf("%d", v);
        }

        for (int a = 0; a <= (v - i) * 2; a++)
        {
            printf(" ");
        }

        for (int y = i; y >= 1; y--)
        {
            printf("%d", y);
        }

        printf("\n");
    }

    return 0;
}