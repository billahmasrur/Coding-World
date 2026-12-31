#include <bits/stdc++.h>
using namespace std;
bool triplet(int ar[], int n, int s)
{
    for (int i = 0; i < n - 2; i++)
        for (int j = i + 1; j < n - 1; j++)
            for (int k = j + 1; k < n; k++)
                if (ar[i] + ar[j] + ar[k] == s)
                    return true;
    return false;
}
int main()
{
    int t = 0;
    cin >> t;
    while (t--)
    {
        int n, sum;
        cin >> n >> sum;
        int ar[n];
        for (int i = 0; i < n; i++)
            cin >> ar[i];
        triplet(ar, n, sum) ? cout << "YES" << endl : cout << "NO" << endl;
        // if (triplet(ar, n, sum))
        //     cout << "YES" << endl;
        // else
        //     cout << "NO" << endl;
    }
    return 0;
}