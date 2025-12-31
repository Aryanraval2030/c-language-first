#include <stdio.h>
int main()
{

    int a;
    printf("enter the array's row size : ");
    scanf("%d", &a);

    int b;
    printf("enter the array's column size : ");
    scanf("%d", &b);

    int arr[a][b];
    int total = 0;
    int d = 0;

    for (int i = 0; i <= a; i++)
    {
        for (int j = 0; j <= b; j++)
        {
            printf("a[%d] = ", i);
            printf("a[%d] = ", j);
            scanf("%d", &arr[i][j]);
            total += a[arr][j];
            d++;
        }
    }

    float sum = total / d;
    printf("avegage of array : %.2f ", sum);

    return 0;
}