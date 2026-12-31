#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, frq;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    // int mn = INT_MAX;
    int mn = ar[0];
    for (int i = 0; i < n; i++)
        min(mn, ar[i]);
    for (int i = 0; i < n; i++)
        if (ar[i] == mn)
            frq++;
    if (frq % 2 == 1)
        cout << "Lucky";
    else
        cout << "Unlucky";
    return 0;
}