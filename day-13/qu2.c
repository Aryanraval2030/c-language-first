#include <stdio.h>
int main()
{
    int first = 1;
    for (int i = 5; i >= first; i--)
    {
        for (int j = i; j <= 5; j++)
        {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}