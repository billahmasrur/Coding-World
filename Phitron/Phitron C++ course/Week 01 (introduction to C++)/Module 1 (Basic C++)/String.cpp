#include <iostream>
using namespace std;
int main()
{
    // int x;
    // cin >> x;
    // char s[100];
    // cin.ignore(); // for fixing cin.getline() issue, this cin.ignore function is used and everything is being ok.
    // // cin>>s; // when cin gets space, it stop taking input just like scanf
    // cin.getline(s, 100); // cin.getline(string name, string size) -> for taking input and output with space like fgets(string name, string size, stdin) in c
    // // this cin.getline and fgets function stops taking input when it gets enter(mean next line). It is a issue of this function's.
    // //  that's why if something has taken input before string, the string will not execute because of this cin.getline() function issue.

    // cout << x << endl
    //      << s << endl;
    string s; // here string is a class and it handles input, output and others
    cin >> s; // here this has also space issue.
    cout << s << endl;
    return 0;
}