#include <stdio.h>

int total(char str[])
{
    // int i = 0;
    // while (str[i] != '\0')
    // {
    //     i++;
    // }

    // int t = 0;

    // for (int i = 0; str[i] != '\0'; i++)
    // {
    //     printf("%d",i);
    //     t++;
    // }

    int i = 0;
    do
    {
        i++;
    } while (str[i] != '\0');

    return i;
}
int main()
{
    char str[100];
    printf("Enter any string:");
    scanf("%s", &str);

    int lngh = total(str);

    printf("Length: %d", lngh);

    return 0;
}