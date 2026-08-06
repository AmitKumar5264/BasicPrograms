#include <iostream>
using namespace std;

void primenumbers(int x){
	
	for(int i=1; i<=x; i++){
				
			bool isPrime = true;	
			
			if(i<2){
				isPrime = false;
				}else{
					for(int j=2; j*j<=i; j++){
							if(i % j == 0){
							isPrime = false;
							break;
							} 
						}	
					}
		if(isPrime){
			cout << i << ",";
			}
	}
}

int main(){
	int n;
	cout << "Enter the number till find prime numbers: ";
	cin >> n;
	
	primenumbers(n);
}
