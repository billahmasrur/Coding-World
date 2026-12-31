#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s1;
        int sum1 = 0, sum2 = 0;
        cin >> s1;
        for (int i = 0; i < s1.size() / 2; i++)
            sum1 += s1[i] - '0';
        for (int i = 3; i < s1.size(); i++)
            sum2 += s1[i] - '0';
        if (sum1 == sum2)
            cout << "YES";
        else
            cout << "NO";
        cout << endl;
    }
    return 0;
}