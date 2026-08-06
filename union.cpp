#include <iostream>
using namespace std;

union MyUnion{
	int i;
	float f;
	
	void show(){
		cout << "i = " << i << " | f = " << f << endl;
		cout << "Memory location of i = " << &i << endl;
		cout << "Memory location of f = " << &f << endl;
	}
};

int main(){
	
	MyUnion u1;
	
	u1.i = 10;
	u1.f = 20;
	u1.show();
	
	
 	return 0;	
}
