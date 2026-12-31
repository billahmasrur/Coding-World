#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, t;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        cin >> n;
        if (n == 0)
        {
            cout << "0" << endl;
            continue;
        }
        while (n != 0)
        {
            cout << n % 10 << " ";
            n /= 10;
        }
        cout << endl;
    }
    return 0;
}