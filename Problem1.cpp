/* write a c++ program menu-driven program to implement the followings using one D array-
1. Sum of even and odd numbers
2. Sum of the prime numbers
*/

#include <iostream>
#include <vector>
using namespace std;

class Problem1{
	public:
		int sumeven = 0, sumodd=0, sumPrime=0;
		
		
		void sumfunction(int n, vector<int> vec){
			for(int i=0; i<n; i++){
				if(vec[i]%2==0){
					sumeven += vec[i];
				}
			}
			cout << sumeven << endl;
			
			for(int i=0; i<n; i++){
				if(vec[i]%2 != 0){
					sumodd += vec[i];
				}
			}
			cout << sumodd << endl;
			
			for(int i=0; i<n; i++){
				if(vec[i]==1) continue;
			bool isPrime = true;	
				
				for(int j=2; j*j<=n; j++){
					if(vec[i] % j == 0){
						isPrime = false;
						break;
				}
				
				if(isPrime){
					sumPrime += vec[i];
				}
			}
			
			cout << sumPrime << endl;
		}
	
		}
};

int main(){
	
	Problem1 p;
	int n;
		cout << "Enter the number of elements in the array: ";
		cin >> n;
	
	vector<int> vec(n);
	
		cout << "Enter the elements of the array : ";
		for(int i = 0; i<n; i++){
		cin >> vec[i];
		}	
	
	p.sumfunction(n, vec);
	
	return 0;
}
