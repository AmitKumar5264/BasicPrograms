#include <iostream>
using namespace std;

class Temperature {
private:
    float celsius;

public:
    // 1. Basic to Class: Parameterized Constructor
    Temperature(float c) : celsius(c) {
        cout << "(Constructor Called: float -> Class)" << endl;
    }

    // 2. Class to Basic: Overloaded Casting Operator
    operator float() {
        cout << "(Casting Operator Called: Class -> float)" << endl;
        return celsius;
    }

    void display() { cout << "Temp: " << celsius << " C" << endl; }
};

int main() {
    // --- Basic to Class Conversion ---
    float rawValue = 36.5;
    Temperature t1 = rawValue; // Automatically calls the constructor
    t1.display();

    // --- Class to Basic Conversion ---
    float backToBasic = t1;    // Automatically calls operator float()
    cout << "Value in basic float: " << backToBasic << endl;

    return 0;
}
