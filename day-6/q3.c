#include <stdio.h>
int main()
{
    int math;
    printf("enter math marks: ");
    scanf("%d", &math);

    int eng;
    printf("enter english marks: ");
    scanf("%d", &eng);

    int science;
    printf("enter science marks: ");
    scanf("%d", &science);

    float totalmark = (math + eng + science) / 3;
    printf("avarage marks: %f", totalmark);

    return 0;
}