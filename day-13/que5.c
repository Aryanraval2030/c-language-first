#include <stdio.h>
int main()
{
    int first = 5;
    for (int i = 1; i <= first; i++)
    {
        for (int j = 5; j >= i; j--)
        {
            printf("%d", i);
        }

        printf("\n");
    }

    return 0;
}