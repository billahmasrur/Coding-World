#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n = 0, even = 0, odd = 0, positive = 0, negative = 0;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    for (int i = 0; i < n; i++)
    {
        if (ar[i] % 2 == 0)
            even++;
        else
            odd++;
        if (ar[i] > 0)
            positive++;
        if (ar[i] < 0)
            negative++;
    }
    cout << "Even: " << even << endl
         << "Odd: " << odd << endl
         << "Positive: " << positive << endl
         << "Negative: " << negative << endl;
    return 0;
}