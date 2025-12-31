#include <stdio.h>
int main()
{
    int a, b=1;
    printf("enter your number : ");
    scanf("%d",&a);

    for (int i = 1; i <= a; i++)
    {
        b = b*i;
    }
    printf("your answer: %d",b);

    return 0;
}