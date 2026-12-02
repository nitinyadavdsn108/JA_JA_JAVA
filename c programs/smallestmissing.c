#include <stdio.h>

void smallestMissing(int arr[], int n)
{
    int i = arr[0];
    int j = 0;
    // linear search
    while (j < n)
    {

        if (arr[j] != i)
        {
            printf("smallest missing number found which is : %d", i);
            return;
        }

        j++;
        i++;
    }

    if (j == n)
    {
        printf("no missing element");
        return;
    }
}

int main()
{

    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    smallestMissing(arr, n);

    return 0;
}