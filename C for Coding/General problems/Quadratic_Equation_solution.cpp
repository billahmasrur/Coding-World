#include <bits/stdc++.h>
using namespace std;
int main()
{
    double a, b, c;
    cout << "Enter quadratic variable" << endl;
    cin >> a >> b >> c;
    if (a == 0)
        cout << "Not quadratic equation" << endl;
    else
    {
        double d = (b * b) - (4 * a * c);
        if (d > 0)
            cout << "Two distinct roots are" << endl
                 << (-b + sqrt(d)) / (2 * a) << " " << (-b - sqrt(d)) / (2 * a) << endl;
        else if (d == 0)
            cout << "Two equal roots are" << endl
                 << (-b / (2 * a)) << endl;
        else
            cout << "Solution not found" << endl;
    }
    return 0;
}