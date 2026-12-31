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
    // dhoni->jersy_no = 10;
    // dhoni->country = "India";
    cout << "Jersy -> Country" << endl;
    cin >> dhoni->jersy_no >> dhoni->country;
    Cricketer *kohli = new Cricketer;
    // kohli->jersy_no = dhoni->jersy_no;
    // kohli->country = dhoni->country;
    *kohli = *dhoni;
    delete dhoni;
    cout << "Kohli Jersy No " << kohli->jersy_no << endl
         << "Kohli Country " << kohli->country << endl;
    delete kohli;
    return 0;
}