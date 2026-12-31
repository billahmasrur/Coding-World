#include <stdio.h>
#include <string.h>
int main()
{
    char A[10005], B[10005], C[100005], D[100005];
    scanf("%s%s%s%s", A, B, C, D);
    if (strcmp(B, D) == 0)
        printf("ARE Brothers");
    else
        printf("NOT");
    return 0;
}