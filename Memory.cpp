#include <iostream>
using namespace std;

class Memory{
	public:
		void demo(){
			int *p = new int;
			*p = 10;
			cout << *p;
			delete p;
		}
};

int main(){
	Memory m;
	m.demo();
}
