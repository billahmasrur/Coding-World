#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    scanf("%d", &n);
    char S[n + 1];
    scanf("%s", S);
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += S[i] - '0'; // or sum +=S[i]-48 can be used; as ascii value of character '0' is 48.
        // printf("%d\n",S[i]); it prints the ascii value of taken input.
    }
    printf("%d", sum);
    return 0;
}