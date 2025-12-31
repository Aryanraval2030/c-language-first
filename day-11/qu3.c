#include <stdio.h>
int main()
{
    int one, two;
    printf("enter your number : ");
    scanf("%d", &one);

    for (int i = 0; i <= 10; i++)
    {
        printf("%d*%d=%d\n", one,i,one*i);
    }

    return 0;
}