#include <iostream>
#include <vector>
using namespace std;

class PlusOne{
public:
    vector<int> plusOne(vector<int>& digits) {
        
        int carry = 1, sum;
    	
    	for(int i = digits.size()-1; i>=0; i--){
    	    
    	      sum = digits[i] + carry;
    	      digits[i] = sum%10;
    	      carry = sum/10;
    	      if(digits[0]==0){
    	          digits.insert(digits.begin(), 1);
    	      }
    	    
    	}
		
    	return digits;
    }
};

int main(){
	PlusOne p1;
	vector<int> digits = {1,9,9,9};
	
	vector<int> result = p1.plusOne(digits);
	
	for(int num : result){
		cout << num << " ";
	}
	
	return 0;
}
