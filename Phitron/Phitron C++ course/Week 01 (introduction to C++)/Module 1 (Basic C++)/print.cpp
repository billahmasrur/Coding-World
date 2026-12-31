#include <iostream> //full form input output stream
int main()
{
    std::cout << "Hello\n"; // here cout is a command which exist in a namespace(like a group) named std.
    int x = 10;
    char c = 'A';
    double d = 34.56;
    std::cout << x << c << std::endl
              << d<<std::endl; // format specifier(like %d,%s,..) doesn't exist in c++.
                    // endl does printing new line.
    std::cout << "My favorite number is " << x << std::endl;
    return 0;
}