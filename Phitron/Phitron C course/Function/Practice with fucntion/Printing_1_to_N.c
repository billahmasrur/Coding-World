#include <stdio.h>
void print(int a)
{
    for (int i = 1; i < a; i++)
        printf("%d ", i);
    printf("%d", a);
}
int main()
{
    int N = 0;
    scanf("%d", &N);
    print(N);
    return 0;
}