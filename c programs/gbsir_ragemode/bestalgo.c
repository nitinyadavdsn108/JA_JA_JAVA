/*

If the number of swaps is the only measure of efficiency, selection sort is the best of the common algorithms.
It makes at most n-1 swaps (one per pass), which is O(n).
Bubble sort and insertion sort can make O(n²) swaps, and quicksort makes O(n log n) on average.

Idea: In each pass, find the smallest element in the unsorted part,
     then swap it into its correct position once.

Pseudocode
function selectionSort(arr, n):
    for i = 0 to n-2:
        minIndex = i
        for j = i+1 to n-1:
            if arr[j] < arr[minIndex]:
                minIndex = j
        if minIndex != i:              // swap only if needed
            swap(arr[i], arr[minIndex])

Hints:

Finding the minimum only compares and remembers an index. It does not swap.
The if minIndex != i check avoids useless swaps of an element with itself.


 */

#include <stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int arr[] = {16, 15, 12, 13, 11, 14};
    int minInd;

    /* sleection sort */
    for (int i = 0; i < 5; i++)
    {
        minInd = i;
        for (int j = i + 1; j < 6; j++)
        {
            if (arr[minInd] >= arr[j])
            {
                minInd = j;
            }
        }

        if (minInd != i)
        {
            swap(&arr[i], &arr[minInd]);
        }
    }

    for (int i = 0; i < 6; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}

/*

Complexity
Case	Time (comparisons)	Swaps
Best	O(n²)	0 (already sorted)
Average	O(n²)	up to n-1
Worst	O(n²)	n-1
Time complexity: O(n²), because the nested loops always make n(n-1)/2 comparisons,
even if the array is already sorted.
Swaps: O(n), which is the minimum among practical algorithms and the reason for choosing it here.
Space complexity: O(1), because only a few variables (i, j, minIndex, temp) are used.
Is it in-place?

Yes. Sorting happens inside the original array using only O(1) extra memory. No second array is needed.

Is it stable?

No, the standard version is not stable. A stable sort keeps equal elements in their original order.
Selection sort can break this because the long-distance swap moves an element past its equal.

Example: [4a, 4b, 2] (4a and 4b are equal values, a came first).

Pass 1: minimum is 2 at index 2. Swap with index 0: [2, 4b, 4a].
Now 4b comes before 4a, so the original order of equal elements changed.

So it is in-place but not stable.

(A stable variant exists: instead of swapping,
shift the elements right and insert the minimum at position i.
But this does many element moves, so it loses the low-swap advantage.)


 */