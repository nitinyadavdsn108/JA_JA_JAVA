#include <stdio.h>

int main()
{
    int n;
    printf("to combine in this way we get a zero im the end..from 1 to n.");
    scanf("%d", &n);

    int sum = 0;
    int i = 1;

    if ((n % 4 == 1) || (n % 4 == 2))
    {
        printf("No solution");
        return 0;
    }
    if (n % 4 == 0)
    {
        // no extra three numbers
        // start with i = 1;
    }
    else if (n % 4 == 3)
    {
        sum = (i + 2) - (i + 1) - (i);
        // handle first three extra numbers first
        printf("+%d ,", 1);
        printf("+%d ,", 2);
        printf("-%d ,", 3);
        // start with i = 4
        i = 4;
    }

    while (i <= n)
    {
        sum = i - (i + 1) - (i + 2) + (i + 3);
        printf("( +%d ", i);
        printf(", -%d ,", i + 1);
        printf(" -%d ,", i + 2);
        printf(" +%d  ),", i + 3);
        // jump to next 4 numbers and apply the same pattern
        i += 4;
    }

    printf("\ntotal sum : %d", sum);
    /*  for (int i = 1; i <= n; i++)
     {
         if (sum < i)
         {
             printf("\n%d + %d ", sum, i);
             sum += i;
         }
         else if (sum >= i)
         {
             printf("\n%d - %d ", sum, i);
             sum -= i;
         }
     }

     if (sum != 0)
     {
         printf("\nno solution , sum is : %d", sum);
     }
     else
     {
         printf("\nsolution end sum is : %d", sum);
     } */
    return 0;
}
