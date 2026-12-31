#include <stdio.h>
#include <string.h>
int main()
{
    char x[10001], y[10001];
    scanf("%s%s", x, y);
    int compare = strcmp(x, y);
    if (compare > 0)
        printf("%s", y);
    else if (compare < 0)
        printf("%s", x);
    else if (compare == 0)
        printf("%s", y);
    return 0;
}