#include <stdio.h>
int main()
{
    int h, i;
    printf("enter array size : ");
    scanf("%d", &h);

    int a[h], b[h], c[h];

    for (int i = 0; i < h; i++)
    {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < h; i++)
    {
        printf("b[%d] = ", i);
        scanf("%d", &b[i]);
    }

    for (int i = 0; i < h; i++)
    {
        c[i] = a[i] + b[i];
    }

    printf("array C is : ");
     for (int i = 0; i < h; i++)
    {
        printf("%d", c[i]);
        if(i<h-1)printf(", ");
    }

    return 0;
}