#include <stdio.h>
int main()
{
    int n;
    printf("Enter array size : ");
    scanf("%d", &n);

    int a[n], sum = 0;

    for (int i = 0; i < n; i++)
    {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
        sum += a[i];
    }

    float avg = sum / n;
    printf("Average of an Array: %f", avg);

    return 0;
}
