#include <stdio.h>
int main()
{
    int first;
    printf("enter your first number ");
    scanf("%d", &first);
    if (first < 0)
    {
        printf("this is negative: ");
    }

    if (first > 0)
    {
        printf("this is posetive: ");
    }
    if (first == 0)
    {
        printf("this is natural: ");
    }

    return 0;
}