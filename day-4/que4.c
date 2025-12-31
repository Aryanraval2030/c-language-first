#include <stdio.h>
int main()
{
    // a=2
    // b=1
    // a=1
    // b=2

    int a, b, y;
    printf("enter value a: ");
    scanf("%d", &a);
    printf("enter value b: ");
    scanf("%d", &b);

    printf("\n");
    y = a;
    a = b;
    // b = y;
    printf("value a%d", a);
    printf("value b%d", y);
    return 0;
}