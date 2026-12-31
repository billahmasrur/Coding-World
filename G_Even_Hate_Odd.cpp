#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, even = 0, odd = 0;
        cin >> n;
        int ar[n];
        for (int i = 0; i < n; i++)
            cin >> ar[i];
        if (n % 2 != 0)
            cout << "-1" << endl;
        else
        {
            for (int i = 0; i < n; i++)
                ar[i] % 2 == 0 ? even++ : odd++;
            even == odd ? cout << "0" << endl : cout << abs(n / 2 - even) << endl;
        }
    }
    return 0;
}