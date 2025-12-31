#include <stdio.h>
int main()
// 1+2+3+4+5=15
{
    int n, one = 0;

    printf("enter your number  : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        one += i;
    }
    printf("the sum of all number : %d", one);

    return 0;
}