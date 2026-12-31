#include <stdio.h>
#include <stdlib.h>
void my_abs(int *a)
{
    *a = abs(*a);
}
int main()
{
    int n;
    scanf("%d", &n);
    my_abs(&n);
    printf("%d", n);
    return 0;
}