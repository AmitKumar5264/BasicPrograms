#include <iostream>
using namespace std;

class Accesscheck{
	private: 
	int x;
	public:
		void input(int y){
			x = y;
			cout << x;
		}
};

int main(){
	Accesscheck a;
	a.input(10);
}
