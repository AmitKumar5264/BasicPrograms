#include <iostream>
using namespace std;

class SumofDigits{
	private:
	int num, rem, sum;
	public:
		SumofDigits(){
			sum = 0;	
		}
		void input();
		void add();
};


void SumofDigits::input(){
	cout << "Enter the number: ";
	cin >> num;	
}

void SumofDigits::add(){
	int num1 = num;
	while(num>0){
		rem = num % 10 ;
		sum = sum + rem ;
		num = num/10 ;
	}
	
	cout << "Sum of digits of " << num1 << " is: " << sum ;
}

int main() {
	SumofDigits S1;
	
	S1.input();
	S1.add();
}
