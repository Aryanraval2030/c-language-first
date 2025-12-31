#include <stdio.h>
int main()
{
    int c;
    printf("enter the tempratire in celsius\t");
    scanf("%d",& c);

    float value= 1.8*c+32;
    printf("%f", value);
    return 0;
    // float value=2* 3.14 *r;
    // printf("answer %f", value);
}