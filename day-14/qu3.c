#include <stdio.h>
int main()
{
    int value = 1;
    for (int i = 5; i >= value; i--)
    {
        for (int v = 1; v <= i; v++)
        {
            printf(" ");
        }
        for (int a = 5; a >= i; a--)
        {
            printf("%d", i);
        }

        printf("\n");
    }

    return 0;
}