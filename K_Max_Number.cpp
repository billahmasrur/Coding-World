#include <bits/stdc++.h>
using namespace std;
long long int maxi(long long int ar[], int n, int i)
{
    if (i == n - 1)
        return ar[i];
    long long int mx = maxi(ar, n, i + 1);
    // if (ar[i] > mx)
    //     return ar[i];
    // else
    //     return mx;
    return ar[i] > mx ? ar[i] : mx;
}
int main()
{
    int n = 0;
    cin >> n;
    long long int ar[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    cout << maxi(ar, n, 0) << endl;
    return 0;
}