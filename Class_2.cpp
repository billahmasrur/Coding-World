#include <bits/stdc++.h>
using namespace std;
class Cricketer
{
public:
    int jersy_no;
    string country;
};
int main()
{
    Cricketer *dhoni = new Cricketer;
    // cout << "Jersy no->contry" << endl;
    cin >> dhoni->jersy_no >> dhoni->country;
    Cricketer *kohli = new Cricketer;
    *kohli = *dhoni;
    delete dhoni;
    cout << kohli->jersy_no << endl
         << kohli->country << endl;
    delete kohli;
    return 0;
}