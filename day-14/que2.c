#include <stdio.h>
int main()
{
    int v = 1;
    for (int i = 5; i >= v; i--)
    {
        for (int v = 1; v <= i; v++)
        {
            printf(" ");
        }

        for (int z = i; z <= 5; z++)
        {
            printf("%d", z);
        }

        printf("\n");
    }

    return 0;
}
