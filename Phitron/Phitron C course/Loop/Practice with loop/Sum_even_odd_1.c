#include <stdio.h>
int main()
{
    int n1, n2, t, sum;
    scanf("%d", &t);
    while (t--)
    {
        scanf("%d%d", &n1, &n2);
        sum = 0;
        if (n1 > n2)
        {
            int temp = n1;
            n1 = n2;
            n2 = temp;
        }
        for (int i = n1 + 1; i < n2; i++)
        {
            if (i % 2 == 1)
                sum += i;
        }
        printf("%d\n", sum);
    }
    return 0;
}