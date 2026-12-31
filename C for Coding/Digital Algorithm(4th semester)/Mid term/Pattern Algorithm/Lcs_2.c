#include <stdio.h>
#include <string.h>

// Function to find LCS length using DP
int LCS(char X[], char Y[])
{
    int m = strlen(X);
    int n = strlen(Y);
    int dp[100][100];

    // Initialize table
    for (int i = 0; i <= m; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            if (i == 0 || j == 0)
                dp[i][j] = 0;
        }
    }

    // Fill dp table
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (X[i - 1] == Y[j - 1])
                dp[i][j] = dp[i - 1][j - 1] + 1;
            else
                dp[i][j] = (dp[i - 1][j] > dp[i][j - 1])
                               ? dp[i - 1][j]
                               : dp[i][j - 1];
        }
    }

    return dp[m][n];
}

int main()
{
    char X[100], Y[100];

    printf("Enter first string: ");
    scanf("%s", X);

    printf("Enter second string: ");
    scanf("%s", Y);

    int result = LCS(X, Y);
    printf("Length of Longest Common Subsequence = %d\n", result);

    return 0;
}
