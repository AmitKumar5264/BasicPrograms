#include <iostream>
using namespace std;

class B; // forward declaration

class A {
    int x;
public:
    A(int a) { x = a; }

    // Friend function
    friend void show(A);

    // Friend class
    friend class B;
};

// Friend function definition
void show(A obj) {
    cout << "Friend Function: " << obj.x << endl;
}

// Friend class
class B {
public:
    void display(A obj) {
        cout << "Friend Class: " << obj.x << endl;
    }
};

int main() {
    A obj(10);

    show(obj);      // friend function

    B b;
    b.display(obj); // friend class
}
