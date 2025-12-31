#include <stdio.h>

int sum(int arr[], int u)
{
    int total = 0;
    for (int i = 0; i < u; i++)
    {
        total = total + arr[i];
    }
    return total;
}

int main()
{
    int u;

    printf("Enter array size: ");
    scanf("%d", &u);

    int arr[u];
    printf("enter arry elements: \n");

    for (int i = 0; i < u; i++)
    {
        printf("a[%d]=", i);
        scanf("%d", &arr[i]);
    }

    int result = sum(arr, u);
    printf("The sum of an arry: %d",result);

    return 0;
}