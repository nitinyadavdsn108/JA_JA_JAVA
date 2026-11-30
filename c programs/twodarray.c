#include <stdio.h>
int main()
{
    printf("to make a 2D array");
    int arr[2][2];
    printf("i am gonna take input in my 2d array : ");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("i am gonna print my 2d array\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}