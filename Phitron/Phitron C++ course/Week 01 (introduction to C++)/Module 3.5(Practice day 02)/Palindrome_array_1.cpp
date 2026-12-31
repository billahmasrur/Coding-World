#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    bool pallindrome = true;
    for (int i = 0, j = i + 1; i < j; i++, j--)
    {
        if (ar[i] != ar[j])
        {
            pallindrome = false;
            break;
        }
    }
    if (pallindrome)
        cout << "YES";
    else
        cout << "NO";
    return 0;
}