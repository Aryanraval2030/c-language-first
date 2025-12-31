#include <stdio.h>
int main()
{
    int r;
    printf("enter array of R&C size : ");
    scanf("%d", &r);

    int arr[r][r];
    int c = r;
    int a[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int z = 0; z < r; z++)
        {
            printf("r[%d] c[%d] = ", i, z);
            scanf("%d", &arr[r][c]);
        }
        printf("\n");
    }
 int sum = 0;
    for (int i = 0; i < r; i++)
    {
        sum += arr[i][i];   // ✅ sirf diagonal (i==i) add karo
    }

    printf("\nThe sum of diagonal elements of an Array: %d\n", sum);
    return 0;
}