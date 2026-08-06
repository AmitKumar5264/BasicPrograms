#include <iostream>
using namespace std;

class PrimeNumbers{
	private:
		int n;
	public:
		void input();
		void primeCheck();	
};

void PrimeNumbers::input(){
	cout << "Enter n: ";
	cin >> n;
}
void PrimeNumbers::primeCheck(){
	for(int i=2; i<n; i++){
		bool isPrime = true;
		for(int j = 2; j*j <= i; j++){
			if(i%j==0){
				isPrime = false;
				break;
			}
		}
		if(isPrime){
			cout << i << " ";
		}
	}
}

int main(){
	PrimeNumbers p1;
	p1.input();
	p1.primeCheck();
	return 0;
}
