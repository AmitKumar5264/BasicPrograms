#include <iostream>
using namespace std;

class Car{
	private:
		string company, model;
		int year, price;
	public:
		void getdetails(){
			cout << "Enter the company of the car: ";
			cin >> company;
			cout << "Enter the model of the car: ";
			cin >> model;
			cout << "Enter the year of the car: ";
			cin >> year;
			cout << "Enter the price of the car: ";
			cin >> price;
		}
		void display(){
			cout << "Car company: " << company << endl;
			cout << "Car Model: " << model << endl;
			cout << "Car year: " << year << endl;
			cout << "Car Prize: " << price << endl;
		}
};

int main(){
	
	Car c1, c2, c3;
	
	c1.getdetails();
	c1.display();
	
	c2.getdetails();
	c2.display();
	
	c3.getdetails();
	c3.display();

	
	

}
