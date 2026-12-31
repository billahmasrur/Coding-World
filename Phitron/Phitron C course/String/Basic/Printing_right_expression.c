#include <stdio.h>
int main()
{
    int a, b, c, ans=0;
    char s, q;
    scanf("%d %c %d %c %d", &a, &s, &b, &q, &c);
    if (s == '+')
        ans = a + b;
    else if (s == '-')
        ans = a - b;
    else
        ans = a * b;
    if (ans == c)
        printf("Yes");
    else
        printf("%d", ans);
    return 0;
}