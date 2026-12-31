#include <bits/stdc++.h>
using namespace std;
int main()
{
    string str;
    getline(cin, str);
    // cout << str << endl;
    stringstream ss(str); // stringstream is a built in class
                          // taking a object ss and sending the declared string str to the constructor of that stringstream class
    string w;             // stringstream does taking word from declared string(for example here str) word by word
    // ss >> word;           // taking one word from stringstream. here ss>>word does, taking out first word from stringstream and
    //                       // return or assigning it into the w string declared in line 10 and then remove it from stringstream by itself
    // cout << word << endl; // prints the first word(for example if input is hello world then here taking input just hello) of string str
    // ss >> word;           // taking next word of previous word from stringstream. here ss>>w does, taking out second word from stringstream and
    //                       // return it or assigning into the w string declared in line 10 and then remove it from string stream by itself
    // cout << word << endl; // prints the second word of string
    //                       // for each time, stringstream gives or assign a word to the line 10 string w and then remove it from stringstream by itself.
    int cnt = 0;
    while (ss >> w) // loop will continue till getting word from stringstream class.
    {
        cout << w << endl; // printing each word from string(for example here str) by stringstream
        cnt++;             // counting word of taken string by this stringstream method
    }
    cout << cnt << endl; // prints the total number of word in string str.
    return 0;
}