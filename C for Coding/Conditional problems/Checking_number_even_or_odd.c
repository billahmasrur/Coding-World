#include <stdio.h>
int main()
{
    int n;
    printf("Enter the value of n ");
    scanf("%d", &n);
    if (n < 1)
    {
        printf("\nTaken number is Negative\n");
    }
    else if (n % 2 == 0)
    {
        printf("\nTaken number is Even\n");
    }
    else
    {
        printf("\nTaken number is Odd\n");
    }
    return 0;
}
