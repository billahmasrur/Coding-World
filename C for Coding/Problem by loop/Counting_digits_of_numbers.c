#include <stdio.h>
int main()
{
    int n, c = 0;
    printf("Enter the value of n ");
    scanf("%d", &n);
    while (n < 1)
    {
        printf("\nInvalid.\n\nPlease take input again ");
        scanf("%d", &n);
    }
    for (; n > 0; n /= 10)
    {
        c++;
    }
    printf("\nCounted digit of taken input is %d\n", c);
    return 0;
}
