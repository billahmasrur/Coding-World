#include <stdio.h>

int main()
{
    int n = 5, j; // Height of the pyramid

    for (int i = 1; i <= n; i++)
    {
        // Print leading spaces
        for (j = i; j < n; j++)
        {
            printf("  ");
        }
        // Print stars
        for (int k = 1; k <= 2 * i - 1; k++)
        {
            printf("* ");
        }
        // Move to the next line after each row
        printf("\n");
    }

    return 0;
}
