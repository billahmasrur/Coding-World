#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, s;
        cin >> n >> s;
        int ar[n];
        for (int i = 0; i < n; i++)
            cin >> ar[i];
        bool is_found = false;
        for (int i = 0; i < n - 2; i++)
        {
            for (int j = i + 1; j < n - 1; j++)
            {
                for (int k = j + 1; k < n; k++)
                {
                    if (ar[i] + ar[j] + ar[k] == s)
                    {
                        is_found = true;
                        break;
                    }
                }
                if (is_found)
                    break;
            }
            if (is_found)
                break;
        }
        if (is_found)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}