#include <bits/stdc++.h>
using namespace std;
int i = 0;
int sum(int a, int b)
{
    if (a == 1)
        return 1;
    if (b == 1)
        return 1;
    cout << ++i << endl;
    int y = 0;
    cout << ++y << endl;
    int x = a + sum(a - 1, b);
    y = a - sum(a, b - 1);
    return x + y;
}
int main()
{
    int a = 3, b = 4;
    cout << sum(a, b);
    return 0;
}
