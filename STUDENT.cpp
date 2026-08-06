#include <iostream>
using namespace std;

class student{
	private:
		int rollno;
		double marks;
		
	public:
		
		student(int x, double y){
			rollno = x;
			marks = y;
		};
		
		void input(){
			cout << "Enter your Roll no. :";
			cin >> rollno;
			cout << "Enter your Marks: ";
			cin >> marks;
		}
		void display(){
			cout << "Roll NO. = " << rollno << endl << "Marks = " << marks << endl;
		}	
};

int main(){
	student s1(1, 100.0);
	
	
	
	s1.display();
}
