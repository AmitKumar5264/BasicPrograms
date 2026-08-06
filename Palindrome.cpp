#include <iostream>
using namespace std;

class Palindrome{
	private:
		long int num, rev = 0, rem;
	public:
		bool isPalindrome(int x){
			num = x;
			
			while(num>0){
				rem = num%10;
				rev = rev*10 + rem;
				num = num/10;
			}
			
			if(rev == x){
				return true;
			}
			else{
				return false;
			}
		}
};

int main(){
	Palindrome p1;
	cout << p1.isPalindrome(121) << "\n";
	cout << p1.isPalindrome(123) << "\n";
	cout << p1.isPalindrome(998765432) << "\n";
	
	return 0;
}
