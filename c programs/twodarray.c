#include <stdio.h>
int main()
{
    /*  printf("to make a 2D array");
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
             printf("%d\t", arr[i][j]);
         }
         printf("\n");
     }
  */

    int arr[2][2] = {
        {1, 2},
        {3, 4}};

    int brr[2][2] = {
        {1, 2},
        {3, 4}};

    int res[2][2];

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            for (int k = 0; k < 2; k++)
            {
                res[i][k] += arr[i][j] * brr[j][i];
            }
        }
    }

    return 0;
}