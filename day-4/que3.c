#include <stdio.h>
int main()
{
    int x;
    printf("enter a x: ");
    scanf("%d", &x);

    int y;
    printf("enter a y: ");
    scanf("%d", &y);

    float result = (x + y) * (x + y) * (x + y);
    printf("answer: %f", result);

    return 0;
}