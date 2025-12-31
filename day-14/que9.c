#include <stdio.h>
int main()
{
    int b = 5;

    for (int i = 5; i >= 1; i--)
    {
        for (int y = 1; y <= i; y++)
        {
            printf("%d", y);
        }

        for (int u = 1; u <= 4; u++)
        {
            for (int p = 2; p <= 5; p++)
            {
                printf("%d", p);
            }

            printf("\n");
        }

        printf("\n");
    }

    return 0;
}