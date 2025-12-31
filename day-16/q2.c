#include <stdio.h>
int main()
{
    int a;
    printf("enter the array's rows :");
    scanf("%d", &a);

    int b;
    printf("enter the array's column :");
    scanf("%d", &b);

    int arro[a][b], arrt[a][b], arrth[a][b];

    printf("enter array's A element ");
    for (int i = 0; i < a; i++)
    {
        for (int z = 0; z < b; z++)
        {
            printf("a[%d] b[%d] = ", i, z);
            scanf("%d", &arro[i][z]);
        }
    }

    printf("enter array's B element ");

    for (int i = 0; i < a; i++)
    {
        for (int z = 0; z < b; z++)
        {
            printf("a[%d] b[%d] = ", i, z);
            scanf("%d", &arrt[i][z]);
        }
    }

    for (int i = 0; i < a; i++)
    {
        for (int z = 0; z < b; z++)
        {
            arrth[i][z] = arro[i][z] + arrt[i][z];
        }
    }

    printf("array C is : \n");

    for (int i = 0; i < a; i++)
    {
        for (int z = 0; z < b; z++)
        {
            printf("%d\t", arrth[i][z]);
        }
    }
    printf("\n");

    return 0;
}