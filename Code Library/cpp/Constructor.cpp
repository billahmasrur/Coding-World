#include <iostream>
using namespace std;

class Square
{
private:
    float length; // Private attribute

public:
    float area; // Public attribute

    // Constructor to initialize length and calculate area
    Square(float l)
    {
        length = l;
        area = l * l; // Calculate area during initialization
    }

    // Method to display length and area
    void display()
    {
        cout << "Length: " << length << endl;
        cout << "Area: " << area << endl;
    }
};

int main()
{
    // Create an object of the Square class
    Square sq(5.0); // Initialize length with 5.0
    sq.display();   // Display the length and area

    return 0;
}
