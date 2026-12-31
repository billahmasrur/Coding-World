#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t = 0;
    cin >> t;
    while (t--)
    {
        int n = 0, ballon = 0;
        cin >> n;
        string s;
        cin >> s;
        int ar[26] = {0};
        for (int i = 0; i < n; i++)
        {
            if (ar[s[i] - 'A'] == 0)
            {
                ballon += 2;
                ar[s[i] - 'A'] = 1;
            }
            else
                ballon++;
        }
        cout << ballon << endl;
    }
    return 0;
}