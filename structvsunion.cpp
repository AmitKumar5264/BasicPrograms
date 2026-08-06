#include <iostream>
using namespace std;

struct Student{
	char name[20];
	int roll;
	double marks;
};

union Teachers{
	char name[20];
	int roll;
	double marks;
};

int main(){
	Student s;
	Teachers t;
	
	cout << sizeof(s) << endl;
	cout << sizeof(t) << endl;
}
