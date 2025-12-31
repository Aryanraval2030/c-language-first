#include <stdio.h>

int main()
{
    char stt[100];

    printf("enter any string: ");
    gets(stt);

    for (int i = 0; stt[i] != '\0'; i++)
    {
        if (stt[i] >= 'A' && stt[i] <= 'Z')
        {
            stt[i] = stt[i] + 32;
        }
    }
    printf("lowercase string : %s", stt);

    return 0;
}