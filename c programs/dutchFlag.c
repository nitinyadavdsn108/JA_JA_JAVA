#include <stdio.h>
int main()
{
    int arr[] = {5, 3, 5, 2, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int low = -1;
    int high = n - 1;
    int i = 0;
    int temp;

    while (i <= high)
    {
        if (arr[i] < 3)
        {
            low++;
            temp = arr[low];
            arr[low] = arr[i];
            arr[i] = temp;

            i++;
        }
        else if (arr[i] > 3)
        {
            temp = arr[high];
            arr[high] = arr[i];
            arr[i] = temp;

            high--;
        }
        else if (arr[i] == 3)
        {
            i++;
        }
    }

    for (int j = 0; j < n; j++)
    {
        printf("%d\t", arr[j]);
    }
    return 0;
}