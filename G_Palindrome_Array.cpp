#include <bits/stdc++.h>
using namespace std;
bool palyes(int ar[], int n)
{
    // int i = 0, j = n - 1;
    // while (i < j)
    // {
    //     if (ar[i] != ar[j])
    //         return false;
    //     i++, j--;
    // }
    // return true;
    for (int i = 0, j = n - 1; i < j; i++, j--)
        if (ar[i] != ar[j])
            return false;
    return true;
}
int main()
{
    int n = 0;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    palyes(ar, n) ? cout << "YES" << endl : cout << "NO" << endl;
    // if (palyes(ar, n))
    //     cout << "YES" << endl;
    // else
    //     cout << "NO" << endl;
    return 0;
}