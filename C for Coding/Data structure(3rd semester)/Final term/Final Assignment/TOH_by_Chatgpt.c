#include <stdio.h>
void TOH(int n, char s[], char d[], char a[])
{
    if (n == 1)
    {
        printf("Move disk 1 from %s to %s\n", s, d);
        return;
    }
    TOH(n - 1, s, a, d);
    printf("Move disk %d from %s to %s\n", n, s, d);
    TOH(n - 1, a, d, s);
}
int main()
{
    int n;
    printf("Enter number of disks ");
    scanf("%d", &n);
    TOH(n, "Source", "Destination", "Auxiliary");
    return 0;
}