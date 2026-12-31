#include <stdio.h>
int main()
{
    int t = 0, n = 0;
    scanf("%d", &t);
    while (t--)
    {
        scanf("%d", &n);
        do
        {
            printf("%d ", n % 10);
            n /= 10;
        } while (n != 0);
        printf("\n");
    }
    return 0;
}