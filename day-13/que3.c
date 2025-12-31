#include <stdio.h>
int main()
{
    int n = 1;
    for (int i = 5; i >= n; i--)
    {
        for (int j = 5; j >= i; j--)
        {
            printf("%d", i);
        }

        printf("\n");
    }

    return 0;
}