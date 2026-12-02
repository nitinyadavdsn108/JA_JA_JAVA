#include <stdio.h>

int main()
{
    int arr[] = {10, 10, 20, 30, 20, 30, 30, 20, 40};
    int n = sizeof(arr) / sizeof(arr[0]);
    int count = 1;
    int visited[n];

    for (int i = 0; i < n; i++)
    {
        visited[i] = 0;
    }

    for (int i = 0; i < n; i++)
    {

        if (visited[i] == 1)
        {
            continue;
        }

        count = 1;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {

                visited[j] = 1;

                count++;
            }
        }

        printf("%d occurs %d times\n", arr[i], count);
    }

    // now only job left is to print elements from this visited array
    // print only those elements whose value is 0.
    printf("all unique array elements :  ");
    for (int i = 0; i < n; i++)
    {
        if (visited[i] == 0)
        {

            printf("%d\t", arr[i]);
        }
    }
    return 0;
}