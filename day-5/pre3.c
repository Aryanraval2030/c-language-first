#include <stdio.h>
int main()
{
    const int total = 200;

    int angle1, angle2,angle3;

    printf("give me a ans");
    scanf("%d",&angle1);
    printf("give me a ans");
    scanf("%d",&angle2);

    angle3= total -(angle1+angle2);
    printf("angle3%d",angle3);
    return 0;
}