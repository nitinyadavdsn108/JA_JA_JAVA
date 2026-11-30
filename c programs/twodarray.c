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

    /*     int arr[2][2] = {
            {1, 2},
            {3, 4}};

        int brr[2][2] = {
            {1, 2},
            {3, 4}};

        int res[2][2];

        int sum = 0;

        for (int i = 0; i < 2; i++)
        {
            for (int j = 0; j < 2; j++)
            {
                for (int k = 0; k < 2; k++)
                {
                    sum += (arr[i][k] * brr[k][j]);
                }

                res[i][j] = sum;
                sum = 0;
            }
        }

        for (int i = 0; i < 2; i++)
        {
            for (int j = 0; j < 2; j++)
            {
                printf("%d\t", res[i][j]);
            }
            printf("\n");
        }

     */

    int irow, icol;
    int jrow, jcol;

    printf("enter the i row and i col :");
    scanf("%d %d", &irow, &icol);

    printf("enter the j row and j col :");
    scanf("%d %d", &jrow, &jcol);

    int arr[irow][icol];
    int brr[jrow][jcol];

    printf("enter the elements in first matrix arr :\n");

    for (int i = 0; i < irow; i++)
    {
        for (int j = 0; j < icol; j++)
        {
            scanf("%d", &arr[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    printf("enter the elements in second matrix brr :\n");

    for (int i = 0; i < jrow; i++)
    {
        for (int j = 0; j < jcol; j++)
        {
            scanf("%d", &brr[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    printf("first matrix arr :\n");

    for (int i = 0; i < irow; i++)
    {
        for (int j = 0; j < icol; j++)
        {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }

    printf("\n");
    printf("second matrix arr :\n");

    for (int i = 0; i < jrow; i++)
    {
        for (int j = 0; j < jcol; j++)
        {
            printf("%d\t", brr[i][j]);
        }
        printf("\n");
    }

    /* actual logic behind multiplication */
    /* think of result matrix the row of res will be same as ith row
    and the col will be same as jth col */
    /* these two matrix will only multiply when the ithrow and jthcol are same */

    int sum = 0;
    int res[icol][jrow];

    for (int i = 0; i < irow; i++)
    {
        for (int j = 0; j < jcol; j++)
        {

            for (int k = 0; k < jrow; k++)
            {
                sum += arr[i][k] * brr[k][j];
            }

            res[i][j] = sum;
            sum = 0;
        }
    }

    printf("\nthe resulting matrix is : \n");
    for (int i = 0; i < irow; i++)
    {
        for (int j = 0; j < jcol; j++)
        {
            printf("%d\t", res[i][j]);
        }
        printf("\n");
    }

    return 0;
}