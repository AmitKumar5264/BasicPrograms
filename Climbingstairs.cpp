#include <iostream>
using namespace std;

class Climbing{
public:
    int climbStairs(int n) {
        int a = 0, b = 1, c=0;
        
        for(int i=1; i<=n; i++){
        	c=a+b;
        	a=b;
        	b=c;
		}
		
        return c;
    }
};

int main(){
	Climbing c1;
	
	long long int n = 6;
	
	cout << c1.climbStairs(n);
}
