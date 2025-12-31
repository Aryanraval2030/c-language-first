#include <stdio.h>
int main()
{
    int first = 5;
    for (int i = 1; i <= first; i++)
    {
        for (int j = i; j >= 1; j--)
        {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}
