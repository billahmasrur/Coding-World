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
        {
            cout << "-1" << endl;
            continue;
        }
        for (int i = 0; i < n; i++)
        {
            if (ar[i] % 2 == 0)
                even++;
            else
                odd++;
        }
        if (even == odd)
            cout << "0" << endl;
        else
            cout << abs(even - n / 2) << endl;
    }
    return 0;
}