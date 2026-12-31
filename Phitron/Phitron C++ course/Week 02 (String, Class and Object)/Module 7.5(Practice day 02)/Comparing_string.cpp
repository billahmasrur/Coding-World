#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s, x, w;
    getline(cin, s);
    cin >> x;
    stringstream ss(s);
    int cnt = 0;
    while (ss >> w)
        if (w == x)
            cnt++;
    cout << cnt << endl;
    return 0;
}