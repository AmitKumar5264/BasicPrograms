// check for pallindrome number

#include <iostream>
using namespace std;

bool palindrome(int x){
	int rem, rev=0;
	int num1 = x;
	while(x>0){
		rem = x%10;
		rev = rev*10 +rem;
		x = x/10;
	}
	
	if(rev==num1){
		return true;
	}else {
		return false;
    }
}

int main(){
	int num;
	cout << "Enter the number: ";
	cin >> num;
	
	cout << palindrome(num);
}
