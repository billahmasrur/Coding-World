#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s, w, word;
    getline(cin, s);
    cin >> w;
    stringstream ss(s);
    int cnt = 0;
    while (ss >> word)
        if (word == w)
            cnt++;
    cout << cnt << endl;
    return 0;
}