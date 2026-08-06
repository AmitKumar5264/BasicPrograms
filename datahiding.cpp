// Demonstrate Data Hiding
#include <iostream>
using namespace std;

class datahiding{
	private:
		// hidden data members  (cannot be accessed directly outside the class)
		int i;
		string s;
		float f;
	
	public:
		void display(){
			cout << "Data Hiding" << endl;
			cout << "Data Access" << endl;
		}

		datahiding() : i(10), s("Amit"), f(3.2) {}; // Constructor to assign values
		
		void value(){
			cout << "i = " << i << "\n" << "s = " << s << endl << "f = " << f << endl;
		}
		
};

int main(){
	datahiding d1;
	
	d1.display();
	d1.value();
}
