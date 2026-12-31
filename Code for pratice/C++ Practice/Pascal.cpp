#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int ar[n][n];
    for (int i = 0; i < n; i++)
        ar[i][0] = 1, ar[0][i] = 1;
    for (int i = 1; i < n; i++)
        for (int j = 1; j < n - i; j++)
            ar[i][j] = ar[i - 1][j] + ar[i][j - 1];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            cout << ar[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}