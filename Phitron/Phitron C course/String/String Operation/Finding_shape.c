#include <stdio.h>
int main()
{
    int test_case, a, b;
    scanf("%d", &test_case);
    for (int i = 1; i <= test_case; i++)
    {
        scanf("%d%d", &a, &b);
        if (a == b)
        {
            printf("Square\n");
        }
        else
        {
            printf("Rectangle\n");
        }
    }
    return 0;
}