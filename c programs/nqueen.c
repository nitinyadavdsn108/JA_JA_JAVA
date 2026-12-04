#include <stdio.h>

#define n 4

int board[n][n] = {0};
int cols[n] = {0};

// for an board of n*n no of diagonals possible is 2*n-1.
int ndia[2 * n - 1] = {0};
int rdia[2 * n - 1] = {0};
int ans[n] = {0};

void solve(int board[n][n], int row, int cols[], int ndia[], int rdia[], int ans[])
{
    if (row == n)
    {
        for (int i = 0; i < n; i++)
        {
            printf("%d ", ans[i]);
        }

        printf("\n");
        return;
    }
    else
    {

        for (int col = 0; col < n; col++)
        {

            if (cols[col] == 0 && ndia[row + col] == 0 && rdia[row - col + n - 1] == 0)
            {
                // mark that col visited
                cols[col] = 1;
                // mark that normal diagonal as visited
                ndia[row + col] = 1;
                // mark that reverse diagonal as visited
                rdia[row - col + n - 1] = 1;

                // place queen on this place
                board[row][col] = 1;

                // update ans array
                ans[row] = col;
                // now move to next row
                solve(board, row + 1, cols, ndia, rdia, ans);

                // unplace queen on this place
                board[row][col] = 0;

                // unmark that col visited
                cols[col] = 0;
                // unmark that normal diagonal as visited
                ndia[row + col] = 0;
                // unmark that reverse diagonal as visited
                rdia[row - col + n - 1] = 0;
            }
        }
    }
}

int main()
{

    solve(board, 0, cols, ndia, rdia, ans);
    return 0;
}