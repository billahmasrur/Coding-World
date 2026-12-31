#include <iostream>
#include <iomanip> //including iomanip -> input output manipulation to use setprecision command
using namespace std;
int main()
{
    double d = 23.45678;
    cout << fixed << setprecision(2) << d << endl;
    // fixed<<setprecision(variable) is format of using setprecision function.
    // here variable does printing variable times digit after point. here it prints 2 digit after point.
    return 0;
}