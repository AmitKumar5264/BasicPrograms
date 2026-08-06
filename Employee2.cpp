#include <iostream>
#include <string>
using namespace std;

class Employee{
	private:
		string name;
		int id;
	public:
		// parameterized constructor
		Employee(string x, int y){
			name = x;
			id = y;
		}
		void getname(){
			cout << name << endl;
		}
		int getid(){
			return id;
		}
};

int main(){
	Employee E1("Amit", 12);
	
	cout<<"E1 name = ";
	E1.getname();
	cout << "E1 id = " << E1.getid();
	
	return 0;
}
