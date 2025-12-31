#include <stdio.h>
int main()
{
    int n;
    printf("Enter array of R&C size : ");
    scanf("%d", &n);

    int arr[n][n];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("r[%d] c[%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
        printf("\n");
    }

    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i][i]; 
    }

    printf("\nThe sum of diagonal elements of an Array: %d\n", sum);

    return 0;
}
