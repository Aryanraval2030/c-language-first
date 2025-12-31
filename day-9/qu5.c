#include <stdio.h>
int main()
{
    int first, second;
    printf("enter your first year : ");
    scanf("%d", &first);

    printf("enter your second year : ");
    scanf("%d", &second);

    while (first<= second)
    {
        if (first % 4 ==0)
        {
         printf("%d\t",first);
        }
        first++;
    }
    

    return 0;
}