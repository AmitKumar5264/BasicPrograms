#include <iostream>
using namespace std;

class Sequence{
	int n, a, b, c;
	
	public:
		void input();
		void finonacci();
		Sequence(){
			a = 0; b= 1;
		}
};

void Sequence::input(){
	cout << "Enter n: ";
	cin >> n;
}
void Sequence::finonacci(){
	cout << "Fibonacci Series: ";
	for(int i=0; i<n; i++){
		cout << a << " ";
		c = a+b;
		a = b;
		b = c;
	}
}

int main(){
	Sequence S1;
	S1.input();
	S1.finonacci();
	return 0;
}
