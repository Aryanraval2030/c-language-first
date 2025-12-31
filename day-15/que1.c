#include <stdio.h>
int main()
{
    int v[5];

    int b;
    printf("enter your size : ",b);
    scanf("%d", &b);

    for (int i = 0; i < b; i++)
    {
        printf("v[%d] = ", i);
        scanf("%d", & v[i]);
    }

    printf(" length of your array : %d",b);

    return 0;
}