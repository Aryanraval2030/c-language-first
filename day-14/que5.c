#include <stdio.h>

int main()
{
    int v = 5;
    for (int i = v; i >= 1; i--)
    {
        for (int z = i; z <=4; z++)
        {
           printf(" ");
        }
        
        for (int y = i; y >= 1; y--)
        {
            printf("%d", y);
        }
        printf("\n");
    }

    return 0;
}



