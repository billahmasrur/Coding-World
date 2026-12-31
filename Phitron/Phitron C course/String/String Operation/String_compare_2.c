#include <stdio.h>
#include <string.h>
int main()
{
    char a[101], b[101];
    scanf("%s%s", a, b);
    int cmp = strcmp(a, b); // return 1 -> when a>b, -1 -> when a<b, 0 -> when a=b
    if (cmp > 0)
        printf("B is smaller");
    else if (cmp < 0)
        printf("A is smaller");
    else
        printf("Equal");
    return 0;
}