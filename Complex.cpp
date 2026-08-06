#include <iostream>
using namespace std;

class Complex{
	
	private:
		float real, imag, cn;
	public:
		void input(){
			cout << "Enter real part of Complex Number: ";
			cin >> real;
			cout << "Enter imaginary part of Complex Number: ";
			cin >> imag;

			
			cout << "The Complex Number is: " << real << " +- " << imag << "i" << endl;
		}
		
		void sum(){
			
			
		}
};

int main(){
	Complex c1;
	
	c1.input();
	c1.input();
	
}
