#include <stdio.h>
void print_numbers(int i)
{
    if (i == 1)
        printf("%d", i);
    if (i == 1)
        return;
    printf("%d ", i);
    print_numbers(i - 1);
}
int main()
{
    int n;
    scanf("%d", &n);
    print_numbers(n);
    return 0;
}