#include <stdio.h>
int main()
{
    int i;
    printf("enter any number : ");
    scanf("%d",&i);

    while (i>=1)
    {
        printf("%d\n",i);
        i--;
    }
    

    return 0;
}