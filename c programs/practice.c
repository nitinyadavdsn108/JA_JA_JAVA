#include <stdio.h>

int main()
{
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

    int Dsum = 0;

    printf("first matrix arr :\n");

    for (int i = 0; i < irow; i++)
    {
        for (int j = 0; j < icol; j++)
        {
            printf("%d\t", arr[i][j]);

            if (i == j || i == icol - j - 1)
            {
                Dsum += arr[i][j];
            }
        }
        printf("\n");
    }

    printf("\nsum of diagonal elements of first arr is : %d\n", Dsum);
    printf("second matrix brr :\n");

    Dsum = 0;
    for (int i = 0; i < jrow; i++)
    {
        for (int j = 0; j < jcol; j++)
        {
            printf("%d\t", brr[i][j]);

            if (i == j || i == jcol - j - 1)
            {
                Dsum += brr[i][j];
            }
        }
        printf("\n");
    }

    printf("\nsum of diagonal elements of second brr is : %d\n", Dsum);

    int sum = 0;
    int res[irow][jcol];

    for (int i = 0; i < irow; i++)
    {
        for (int j = 0; j < jcol; j++)
        {

            /* k can traverse eihter in icol or in jrows */
            for (int k = 0; k < icol; k++)
            {
                sum += (arr[i][k] * brr[k][j]);
            }

            res[i][j] = sum;
            sum = 0;
        }
    }

    printf("\nthe resulting matrix is :\n");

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