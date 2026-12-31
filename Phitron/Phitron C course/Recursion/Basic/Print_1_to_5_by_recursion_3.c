#include <stdio.h>
void hello(int i)
{
    if (i == 0)
        return;
    hello(i - 1);
    printf("%d ", i);
}
int main()
{
    int n;
    scanf("%d", &n);
    hello(n);
    return 0;
}