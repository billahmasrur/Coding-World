#include <bits/stdc++.h>
using namespace std;
int min_el(int ar[], int n)
{
    int mn = ar[0];
    for (int i = 1; i < n; i++)
        mn = min(ar[i], mn);
    return mn;
}
int lucky_count(int ar[], int n, int mn)
{
    int cnt = 0;
    for (int i = 0; i < n; i++)
        if (ar[i] == mn)
            cnt++;
    return cnt;
}
int main()
{
    int n;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    // int mn = min_el(ar, n);
    // int cnt = lucky_count(ar, n, mn);

    if (lucky_count(ar,n,min_el(ar,n)) % 2 == 1)
        cout << "Lucky" << endl;
    else
        cout << "Unlucky" << endl;
    return 0;
}