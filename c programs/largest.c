#include <stdio.h>
int main()
{
    int arr[10] = {10, 40, 90, 50, 20, 30, 80, 70, 60, 100};

    for (int i = 0; i < 10; i++)
    {
        printf("%d ", arr[i]);
    }

    int maxSum = arr[0];
    int firstLar = arr[0];
    int secondLar = arr[0];
    for (int i = 0; i < 10; i++)
    {

        if (arr[i] > maxSum)
        {
            maxSum = arr[i];
            secondLar = firstLar;
            firstLar = maxSum;
        }
    }

    printf("firstLar : %d\n", firstLar);
    printf("secondLar : %d\n", secondLar);

    firstLar = arr[0];
    secondLar = arr[0];
    int thirdLar = arr[0];
    for (int i = 0; i < 10; i++)
    {

        if (arr[i] > firstLar)
        {
            thirdLar = secondLar;
            secondLar = firstLar;
            firstLar = arr[i];
        }
        else if (arr[i] < firstLar && arr[i] > secondLar)
        {
            thirdLar = secondLar;
            secondLar = arr[i];
        }
        else if (arr[i] < secondLar && arr[i] > thirdLar)
        {
            thirdLar = arr[i];
        }

        printf("firstLar : %d\n", firstLar);
        printf("secondLar : %d\n", secondLar);
        printf("thirdLar : %d\n", thirdLar);
    }

    printf("firstLar : %d\n", firstLar);
    printf("secondLar : %d\n", secondLar);
    printf("thirdLar : %d\n", thirdLar);

    return 0;
}