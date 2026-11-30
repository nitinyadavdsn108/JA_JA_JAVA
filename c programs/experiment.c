#include <stdio.h>
int main()
{
    printf("%d", sizeof(char));   // 1
    printf("%d", sizeof(int));    // 4
    printf("%d", sizeof(float));  // 4
    printf("%d", sizeof(long));   // 4
    printf("%d", sizeof(double)); // 8
    return 0;
}