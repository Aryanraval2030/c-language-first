#include <stdio.h>
int main()
{
    // a=2
    // b=1
    // a=1
    // b=2

    int a, b;
    printf("enter value a: ");
    scanf("%d", &a);
    printf("enter value b: ");
    scanf("%d", &b);

    printf("\n");
    a = b;
    printf("value a%d", a);
    b = a;
    printf("value b%d", b);
    return 0;
}