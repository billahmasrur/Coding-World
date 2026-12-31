#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    if (n > 1000)
    {
        cout << "I will buy Punjabi" << endl;
        if ((n - 1000) >= 500)
            cout << "I will buy new shoes" << endl
                 << "Alisa will buy new shoes" << endl;
    }
    else
        cout << "Bad luck!" << endl;
    return 0;
}