#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, max_idx, min_idx;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    int mn = ar[0];
    int mx = ar[0];
    for (int i = 0; i < n; i++)
    {
        if (ar[i] > ar[0])
        {
            mx = max(ar[i], ar[0]);
            mx = max_idx;
        }
        if (ar[i] < ar[0])
        {
            mn = min(ar[i], ar[0]);
            min_idx = i;
        }
    }
    swap(max_idx, min_idx);
    for (int i = 0; i < n; i++)
        cout << ar[i] << " ";
    return 0;
}