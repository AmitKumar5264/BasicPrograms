#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    float inches;

public:
    // Default Constructor
    Distance() : feet(0), inches(0.0) {}

    // Parameterized Constructor
    Distance(int f, float i) : feet(f), inches(i) {}

    void display() {
        cout << feet << " ft " << inches << " in" << endl;
    }

    // --- Unary Operator Overloading (-) ---
    // This negates the current distance (e.g., -d1)
    Distance operator-() {
        return Distance(-feet, -inches);
    }

    // --- Binary Operator Overloading (+) ---
    // This adds two distances (e.g., d1 + d2)
    Distance operator+(const Distance& d2) {
        int f = feet + d2.feet;
        float i = inches + d2.inches;

        // Logic to convert 12 inches to 1 foot
        if (i >= 12.0) {
            f += (int)(i / 12);
            i = (int)i % 12 + (i - (int)i); 
        }
        return Distance(f, i);
    }
};

int main() {
    Distance d1(5, 8.5), d2(2, 6.0);

    cout << "Distance 1: "; d1.display();
    cout << "Distance 2: "; d2.display();

    // Binary +
    Distance d3 = d1 + d2;
    cout << "\nSum (d1 + d2): "; d3.display();

    // Unary -
    Distance d4 = -d1;
    cout << "Negated d1: "; d4.display();

    return 0;
}
