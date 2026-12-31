#include <bits/stdc++.h>
using namespace std;
int lcs(string a, string b)
{
    int ar[a.size() + 1][b.size() + 1];
    for (int i = 0; i < b.size() + 1; i++)
        ar[0][i] = 0;
    for (int j = 0; j < a.size() + 1; j++)
        ar[j][0] = 0;
    for (int i = 1; i <= a.size(); i++)
    {
        for (int j = 1; j <= b.size(); j++)
        {
            if (a[i - 1] == b[j - 1])
                ar[i][j] = 1 + ar[i - 1][j - 1];
            else
                ar[i][j] = max(ar[i - 1][j], ar[i][j - 1]);
        }
    }
    return ar[a.size()][b.size()];
}

int main()
{
    string a, b;
    cout << "Enter the first string\n";
    cin >> a;
    cout << "Enter the second string\n";
    cin >> b;
    cout << "Longest common subsequence is " << lcs(a, b) << endl;
    return 0;
}
