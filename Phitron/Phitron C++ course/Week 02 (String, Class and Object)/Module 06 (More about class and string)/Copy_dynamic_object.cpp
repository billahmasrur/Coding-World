#include <bits/stdc++.h>
using namespace std;
class Cricket
{
public:
    string country;
    int jersy;
    Cricket(string country, int jersy)
    {
        this->country = country;
        this->jersy = jersy;
    }
};
int main()
{
    Cricket *dhoni = new Cricket("Bharat", 100), *kohli = new Cricket("India", 200);
    // cout << dhoni->jersy << endl
    //      << kohli->jersy << endl;
    // kohli = dhoni; //for this type of copy, problem seem in line 23
    // kohli->jersy = dhoni->jersy; // by this type of copy, no error seems in line 23
    // kohli->country = dhoni->country;
    *kohli = *dhoni; // here object dhoni is copied into object kohli. It follows the theory of dereferencing.
    // cout << dhoni->jersy << endl
    //      << kohli->jersy << endl;
    delete dhoni;
    cout << kohli->country << " " << kohli->jersy << endl; // here shows segmentation fault. but if dhoni is not deleted, then everything will ok.
    delete kohli;
    return 0;
}