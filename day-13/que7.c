#include <stdio.h>
int main()
{
    // int v = 1;
    char f = 'E';
    for (char i = 'A'; i <= f; i++)
    {
        for (char z = i; z >= 'A'; z--)
        {
            printf("%c", z);
        }

        printf("\n");
    }

    return 0;
}