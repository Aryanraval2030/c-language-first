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

    int b = 5;
    int m = 5;
    for (int c = 1; c <= b; c++)
    {
        for (int n = 1; n <= c; n++)
        {
            printf("%d", n);
        }

        for (int r = 5; r >= (b - m) % 2; r--)
        {
           printf(" ");
        }
        

        for (int j = c; j >= 1; j--)
        {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}