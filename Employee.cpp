#include <iostream>
#include <string>
using namespace std;

class Employee{
	
	private:
		int id;
		string name;
		int salary;
	public:
		void getName(){
			cout << "Enter your Name: ";		
			getline(cin, name);
		}
		void inputinfo(){
			cout << "Enter your id: ";
			cin >> id;
			
			cout << "Enter your Salary: ";
			cin >> salary;
			
		}
		void display(){
			cout << id << endl << name << endl << salary;
		}
};

int main(){
	Employee e1;
	e1.getName();
	e1.inputinfo();
	e1.display();
}
