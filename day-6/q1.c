#include <stdio.h>
int main()
{
    int a;
    printf("enter a firt value: ");
    scanf("%d", &a);

    int b;
    printf("enter a second value: ");
    scanf("%d", &b);

    if (a > b)
    {
        printf("the min value is: %d",b);
    }

    return 0;
}