#include <iostream>
using namespace std;

class Fibonacci{
	public:
		void printfibonacci(int n){
			int a = 0, b=1, c;
			
			
			
			for(int i = 1; i<=n; i++){
				if(i==1){
					cout << a ;
					if(n>1) cout << ", ";
				}
				if(i==2){
					cout << b;
					if(n>2) cout << ", ";
				}
				if(i>2){
				
				c = a+b;
				a=b;
				b=c;
				
				cout << c ;
					if(i<n) cout << ", ";
				}
			}
		}
};

int main(){
	Fibonacci f1;
	
	int n = 7; // print 7 terms of fibonacci series
	
	f1.printfibonacci(n);
}
