#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

class AddBinary{
public:
    string addBinary(string a, string b) {
        long long int dec_a=0;
        long long int dec_b=0;
        long long int rem;
        string result = "";
        
        // binary to decimal
        // for a
        for(int i = 0; i<a.length(); i++){
        	dec_a += (a[i]-'0') * pow(2,a.length()-i-1);
		}
		for(int i = 0; i<b.length(); i++){
        	dec_b += (b[i]-'0') * pow(2,b.length()-i-1);
		}
		long long int sum = dec_a + dec_b;
		
		// decimal back to binary
		if(sum == 0){
		    return to_string(sum);
		}
		
		while(sum>0){
			rem = sum%2;
			result = result + to_string(rem);
			sum = sum/2;
		}
		
		
		reverse(result.begin(), result.end());
		
		return result;
    }
};

int main(){
	AddBinary a1;
	
	string a = "1010";
	string b = "1011";
	
	cout << a1.addBinary(a, b);
	
}
