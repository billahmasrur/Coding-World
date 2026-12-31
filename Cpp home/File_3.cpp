#include <iostream>
using namespace std;

class Speed; // Forward declaration

class Distance
{
    int meter; // Private attribute
public:
    Distance(int m)
    {
        meter = m;
    }
    friend void showDetails(Distance d, Speed s); // Friend function
};

class Speed
{
    int velocity; // Private attribute
public:
    Speed(int v)
    {
        velocity = v;
    }
    friend void showDetails(Distance d, Speed s); // Friend function
};

// Friend function that accesses private data of both classes
void showDetails(Distance d, Speed s)
{
    cout << "Person1 passed " << d.meter << " meter with velocity = " << s.velocity << " m/s" << endl;
}

int main()
{
    Distance d(100);  // Person passed 100 meters
    Speed s(5);       // Velocity = 5 m/s
    showDetails(d, s);
    return 0;
}

