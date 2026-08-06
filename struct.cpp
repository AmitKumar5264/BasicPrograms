#include <iostream>
using namespace std;

struct Student{
	
	char name[50] = "Amit Kumar";
	int roll = 11;
	float marks = 70;
	
	void show(){
		cout << name << endl;
		cout << roll << endl;
		cout << marks << endl;
	}
};

int main(){
	
	Student s1;
	s1.show();
	return 0;
}
