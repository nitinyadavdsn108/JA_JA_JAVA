#include <stdio.h>

long comp = 0;

void swap(int *a, int *b)
{
    // *a means value at address of a
    // *b means value at address of b
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int start, int end)
{
    int ind = end;     // last ele will be chosen as pivot
    int i = start - 1; // intially it will point 1 position backward , when a smaller element then pivot is found then only it will increment its value

    for (int j = start; j < end; j++)
    {
        comp++;
        if (arr[j] <= arr[ind])
        {
            i++;
            swap(&arr[i], &arr[j]);
            // swap this smaller element with current ith position
            // it could be possible same element may get swapped with itself , meaning it was already at the right partition side.
        }
    }

    // after traversing the start-end part of array
    // our ith position will be pointing at that place such that
    // all elements left of i will be smaller then pivot
    // all elements right of i will be greater then pivot
    // now put pivot at right position by swapping i+1 element with pivot itself
    swap(&arr[i + 1], &arr[ind]);

    // return position of pivot index

    return i + 1;
}
void quickso(int arr[], int low, int high)
{
    if (low >= high)
    {
        return;
    }
    int pivot = partition(arr, low, high);
    quickso(arr, low, pivot - 1);
    quickso(arr, pivot + 1, high);
}

int main()
{
    int arr[18] = {70, 50, 30, 40, 80, 90, 60, 10, 20, 70, 50, 30, 40, 80, 90, 60, 10, 20};
    quickso(arr, 0, 17);
    for (int i = 0; i < 18; i++)
    {
        printf("%d ,", arr[i]);
    }
    printf("\n for a random unsorted array , number of comparisions it took : %ld\n", comp);

    comp = 0;
    quickso(arr, 0, 17);
    for (int i = 0; i < 18; i++)
    {
        printf("%d ,", arr[i]);
    }
    printf("\n for a sorted array , number of comparisions it took : %ld\n", comp);

    /* after sorting , number of comparisions should be n*(n-1)/2 ... */
    return 0;
}