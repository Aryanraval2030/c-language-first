#include <stdio.h>
int main()
{
    int v = 5;
    for (int i = 1; i <= v; i++)
    {
        for (int z = 4; z >= i; z--)
        {
            printf(" ");
        }

        for (int j = i; j >= 1; j--)
        {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}