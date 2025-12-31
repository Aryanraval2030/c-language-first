#include <stdio.h>
int main()
{
    int v[5];

    int b;
    printf("enter your size : ", b);
    scanf("%d", &b);

    for (int i = 0; i < b; i++)
    {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
    }

    // printf(" length of your array : %d", b);

    int q[5];

    int a;
    printf("enter your size : ", b);
    scanf("%d", &a);

    for (int g = 0; g < b; g++)
    {
        printf("q[%d] = ", g);
        scanf("%d", &v[g]);
    }

    // printf(" length of your array : %d", a);

   
    

    return 0;
}