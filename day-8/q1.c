#include <stdio.h>
int main()
{
    int a, b, c;
    printf("enter a value of the first number");
    scanf("%d", &a);

    printf("enter a value of the second number");
    scanf("%d", &b);

    printf("enter a value of the third number");
    scanf("%d", &c);

    (a < b && a < c) ? printf("the min value is : %d", a) : (b < a && b < c) ? printf("the min value is : %d", b) : printf("the min value is c : %d", c);
                                                                             
                                                            

    return 0;
}