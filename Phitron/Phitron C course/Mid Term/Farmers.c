#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int m1, m2, d;
        scanf("%d%d%d", &m1, &m2, &d);
        int a = (m1 * d) / (m1 + m2); //(m1*d)->work done days for one farmer
                                      // a->work done days for m1+m2 farmers.
        int b = d - a;
        printf("%d\n", b);
    }
    return 0;
}