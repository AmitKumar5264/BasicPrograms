#include <iostream>
using namespace std;

class Complex {
    int r,i;
public:
    Complex(int a=0,int b=0){ r=a; i=b; }

    Complex operator+(Complex c){
        return Complex(r+c.r, i+c.i);
    }

    void show(){ cout<<r<<"+"<<i<<"i"; }
    
    void show(string msg){
    	cout << msg << " ";
    	cout <<r<<"+"<<i<<"i";
	}
};

int main(){
    Complex c1(2,3), c2(1,2);
    Complex c3 = c1 + c2;
    c3.show();
    c3.show("Result");
}
